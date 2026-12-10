package mcp

import (
	"bufio"
	"encoding/json"
	"fmt"
	"io"
	"os"
	"path/filepath"
	"strings"
	"sync"

	"github.com/Mayveskii/Mimic/internal/cgo"
	"github.com/Mayveskii/Mimic/internal/orchestrator"
	"github.com/Mayveskii/Mimic/internal/tool/exa"
)

// Transport handles JSON-RPC message I/O
type Transport interface {
	Read() ([]byte, error)
	Write([]byte) error
	Close() error
}

// StdioTransport implements Transport over stdin/stdout
type StdioTransport struct {
	reader *bufio.Reader
	mu     sync.Mutex
}

func NewStdioTransport() *StdioTransport {
	return &StdioTransport{reader: bufio.NewReader(os.Stdin)}
}

func (t *StdioTransport) Read() ([]byte, error) {
	line, err := t.reader.ReadBytes('\n')
	if err != nil {
		return nil, err
	}
	return line, nil
}

func (t *StdioTransport) Write(data []byte) error {
	t.mu.Lock()
	defer t.mu.Unlock()
	_, err := os.Stdout.Write(data)
	return err
}

func (t *StdioTransport) Close() error {
	return nil
}

// JSONRPCRequest is a standard MCP request
type JSONRPCRequest struct {
	JSONRPC string          `json:"jsonrpc"`
	ID      interface{}     `json:"id,omitempty"`
	Method  string          `json:"method"`
	Params  json.RawMessage `json:"params,omitempty"`
}

// JSONRPCResponse is a standard MCP response
type JSONRPCResponse struct {
	JSONRPC string        `json:"jsonrpc"`
	ID      interface{}   `json:"id"`
	Result  interface{}   `json:"result,omitempty"`
	Error   *JSONRPCError `json:"error,omitempty"`
}

// JSONRPCError is an error response
type JSONRPCError struct {
	Code    int    `json:"code"`
	Message string `json:"message"`
}

// Server is an MCP server that exposes c-core operations as tools via the orchestrator
type Server struct {
	transport    Transport
	tools        []Tool
	orchestrator *orchestrator.Orchestrator
	workingDir   string
	mesh         *MeshController
	index        *DumbIndex
	research     *Research
	planner      *Orchestrator
	head         *Head
}

// Tool describes an available operation
type Tool struct {
	Name        string                 `json:"name"`
	Description string                 `json:"description,omitempty"`
	InputSchema map[string]interface{} `json:"inputSchema,omitempty"`
	Group       string                 `json:"group,omitempty"`
}

// NewServer creates an MCP server.
func NewServer(t Transport, workingDir, meshDir string) *Server {
	mesh := NewMeshController(meshDir)
	s := &Server{
		transport:    t,
		orchestrator: orchestrator.NewOrchestrator(10000.0, 1000000.0),
		workingDir:   workingDir,
		mesh:         mesh,
		index:        NewDumbIndex(workingDir),
		research:     NewResearch(exa.LoadConfigFromEnv()),
		planner:      NewOrchestrator(),
		head:         NewHead(mesh.Registry()),
	}
	// Point the head at the compiled slots.bin (MCSK) for sugarthrill C fast-path
	// augmentation, if available. Strictly additive — the head falls back to the Go
	// text-native registry when no slots.bin is present.
	s.head.SetSlotsPath(resolveSlotsBin(workingDir))
	// Ground the plan tool with the same mesh best-behavior the head uses, so
	// PLAN_GENERATE returns a real "plan-gap" construction (best known path + honest
	// gap + proven patterns) instead of an empty placeholder. Strictly additive wiring.
	s.planner.head = s.head
	s.planner.patternsDir = resolvePatternsDir(workingDir)
	s.buildTools()
	return s
}

// resolvePatternsDir locates specs-v2/patterns (proven practice skeletons) under the
// working dir. Returns "" when absent, so the plan tool simply omits the patterns
// field (no behaviour change).
func resolvePatternsDir(workingDir string) string {
	p := filepath.Join(workingDir, "specs-v2", "patterns")
	if _, err := os.Stat(p); err == nil {
		return p
	}
	return ""
}

// resolveSlotsBin locates the compiled slots.bin (MCSK C-core mesh) used for the
// head's sugarthrill augmentation: MIMIC_SLOTS_BIN env override, else
// <workingDir>/data/mesh/slots.bin. Returns "" when neither exists, so the head
// silently uses the Go text registry only (no behaviour change).
func resolveSlotsBin(workingDir string) string {
	if p := os.Getenv("MIMIC_SLOTS_BIN"); p != "" {
		if _, err := os.Stat(p); err == nil {
			return p
		}
	}
	p := filepath.Join(workingDir, "data", "mesh", "slots.bin")
	if _, err := os.Stat(p); err == nil {
		return p
	}
	return ""
}

func (s *Server) buildTools() {
	for _, schema := range DefaultSchemas {
		t := Tool{
			Name:        schema.Name,
			Description: schema.Description,
			InputSchema: schema.InputSchema,
			Group:       schema.Group,
		}
		s.tools = append(s.tools, t)
	}
}

// Run starts the server loop
func (s *Server) Run() error {
	for {
		data, err := s.transport.Read()
		if err == io.EOF {
			return nil
		}
		if err != nil {
			return err
		}

		var req JSONRPCRequest
		if err := json.Unmarshal(data, &req); err != nil {
			// Non-fatal: skip malformed lines
			continue
		}

		resp := s.handleRequest(req)
		if resp != nil {
			out, err := json.Marshal(resp)
			if err != nil {
				continue
			}
			out = append(out, '\n')
			s.transport.Write(out)
		}
	}
}

func (s *Server) handleRequest(req JSONRPCRequest) *JSONRPCResponse {
	resp := &JSONRPCResponse{
		JSONRPC: "2.0",
		ID:      req.ID,
	}

	switch req.Method {
	case "initialize":
		resp.Result = map[string]interface{}{
			"protocolVersion": "2024-11-05",
			"capabilities": map[string]interface{}{
				"tools": map[string]interface{}{"listChanged": true},
			},
			"serverInfo": map[string]interface{}{
				"name":    "mimic",
				"version": "0.1.0",
			},
		}
		return resp

	case "notifications/initialized":
		return nil // No response for notifications

	case "tools/list":
		var params struct {
			Context string `json:"context,omitempty"`
		}
		_ = json.Unmarshal(req.Params, &params)
		tools := s.tools
		if params.Context != "" {
			schemas := ToolsForContext(params.Context)
			tools = nil
			for _, sc := range schemas {
				tools = append(tools, Tool{
					Name:        sc.Name,
					Description: sc.Description,
					InputSchema: sc.InputSchema,
					Group:       sc.Group,
				})
			}
		}
		resp.Result = map[string]interface{}{"tools": tools}
		return resp

	case "tools/call":
		var params struct {
			Name      string                 `json:"name"`
			Arguments map[string]interface{} `json:"arguments,omitempty"`
		}
		if err := json.Unmarshal(req.Params, &params); err != nil {
			resp.Error = &JSONRPCError{Code: -32602, Message: "Invalid params: " + err.Error()}
			return resp
		}

		// Route mesh tools through Go handler (not C-core)
		if params.Name == "MESH_QUERY" {
			resp.Result = s.mesh.HandleMeshQuery(params.Arguments)
			return resp
		}
		if params.Name == "MESH_STATUS" {
			resp.Result = s.mesh.HandleMeshStatus()
			return resp
		}
		if params.Name == "EXECUTE_PATTERN" {
			resp.Result = s.mesh.HandleExecutePattern(params.Arguments)
			return resp
		}

		// Route project map tools
		if params.Name == "PROJECT_MAP_INDEX" {
			resp.Result = s.index.HandleIndex()
			return resp
		}
		if params.Name == "PROJECT_MAP_STATUS" {
			resp.Result = s.index.HandleStatus()
			return resp
		}
		if params.Name == "PROJECT_MAP_QUERY_SYMBOL" {
			resp.Result = s.index.HandleQuerySymbol(params.Arguments)
			return resp
		}
		if params.Name == "PROJECT_MAP_SEARCH_TEXT" {
			resp.Result = s.index.HandleSearchText(params.Arguments)
			return resp
		}
		if params.Name == "WORKSPACE_SYNTHESIZE" {
			resp.Result = s.index.HandleSynthesize()
			return resp
		}
		if params.Name == "MESH_AUTO_APPLY" {
			resp.Result = s.mesh.HandleMeshAutoApply(params.Arguments)
			return resp
		}
		if params.Name == "PLAN_GENERATE" {
			resp.Result = s.planner.HandleGeneratePlan(params.Arguments)
			return resp
		}

		// Head: best-known-move advice (model decides; head accelerates).
		if params.Name == "HEAD_ADVISE" {
			if s.head == nil {
				resp.Result = meshError("head not initialized")
				return resp
			}
			resp.Result = s.head.HandleHeadAdvise(params.Arguments)
			return resp
		}

		// Orchestrator 6-phase pipeline: CLASSIFY→PLAN→VALIDATE→EXEC→VERIFY→RESPOND
		if strings.HasPrefix(params.Name, "ORCH_") {
			result, err := cgo.ExecuteOrchestrator(params.Arguments)
			if err != nil {
				resp.Result = map[string]interface{}{
					"content": []map[string]string{{"type": "text", "text": fmt.Sprintf("orchestrator error: %v", err)}},
					"isError": true,
				}
				return resp
			}
			b, _ := json.MarshalIndent(result, "", "  ")
			resp.Result = map[string]interface{}{
				"content": []map[string]string{{"type": "text", "text": string(b)}},
			}
			return resp
		}

		// Telemetry: runtime-measured per-op wall time (real energy profile).
		if params.Name == "OPS_STATUS" {
			text := cgo.MeasureSnapshot()
			if text == "" {
				text = "no ops measured yet"
			}
			resp.Result = map[string]interface{}{
				"content": []map[string]string{{"type": "text", "text": text}},
			}
			return resp
		}

		// Route Exa tools
		if params.Name == "EXA_SEARCH" {
			resp.Result = s.research.HandleExaSearch(params.Arguments)
			return resp
		}
		if params.Name == "EXA_FETCH" {
			resp.Result = s.research.HandleExaFetch(params.Arguments)
			return resp
		}
		if params.Name == "WEB_FETCH" {
			resp.Result = s.research.HandleWebFetch(params.Arguments)
			return resp
		}
		if params.Name == "MIMIC_RESEARCH" {
			resp.Result = s.research.HandleMimicResearch(params.Arguments)
			return resp
		}

		// Fast path: direct execution via cgo (bypass orchestrator for simple tool calls)
		// Auto-inject slots_path and map query->text for SUGARTHRILL
		args := params.Arguments
		if params.Name == "SUGARTHRILL" {
			if _, ok := args["slots_path"]; !ok {
				sp := resolveSlotsBin(s.workingDir)
				if sp != "" {
					args["slots_path"] = sp
				}
			}
			// Map 'query' to 'text' for C-core compatibility
			if q, ok := args["query"].(string); ok {
				args["text"] = q
				delete(args, "query")
			}
		}

		pkt, err := cgo.PacketFromToolCall(params.Name, args)
		if err != nil {
			resp.Error = &JSONRPCError{Code: -32602, Message: "Unknown tool: " + params.Name}
			return resp
		}

		// The model explicitly invoked this tool via MCP — grant the explicit allow
		// flag so dangerous ops (GIT_COMMIT, SYS_EXEC, ...) pass the permission check.
		cr, err := cgo.ExecuteChainAllow([]cgo.Packet{pkt}, 100000.0, 60000.0, true)
		if err != nil {
			resp.Result = map[string]interface{}{
				"content": []map[string]string{
					{"type": "text", "text": fmt.Sprintf("Execution failed: %s (code=%d)", cr.ErrorMessage, cr.ErrorCode)},
				},
				"isError": true,
			}
			return resp
		}

		resultText := cr.Result
		if resultText == "" {
			jsonOut, _ := json.MarshalIndent(cr, "", "  ")
			resultText = string(jsonOut)
		}
		resp.Result = map[string]interface{}{
			"content": []map[string]string{
				{"type": "text", "text": resultText},
			},
		}
		return resp

	case "ping":
		resp.Result = map[string]interface{}{}
		return resp

	default:
		resp.Error = &JSONRPCError{Code: -32601, Message: "Method not found: " + req.Method}
		return resp
	}
}

// WithTransport clones s with a new transport for TCP multi-client use.
// Handlers (mesh, projectMap, tools, orchestrator) are shared — only the
// transport and per-connection state are replaced.
func (s *Server) WithTransport(t Transport) *Server {
	return &Server{
		transport:    t,
		tools:        s.tools,
		orchestrator: s.orchestrator,
		workingDir:   s.workingDir,
		mesh:         s.mesh,
		index:        s.index,
		research:     s.research,
		planner:      s.planner,
		head:         s.head,
	}
}
