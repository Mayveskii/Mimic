package mcp

import "strings"

// ToolSchema defines a tool's JSON Schema, compatible with OpenAI function
// calling and the MCP spec. This solves the problem: the model does not know
// which parameters a tool needs.
type ToolSchema struct {
	Name        string                 `json:"name"`
	Description string                 `json:"description"`
	InputSchema map[string]interface{} `json:"inputSchema"`
	Group       string                 `json:"group,omitempty"`
}

// DefaultSchemas holds the schemas for all implemented tools.
// Generated from analysis of the core/ops.c arguments.
var DefaultSchemas = []ToolSchema{
	// System Operations
	{
		Name:        "SYS_FILE_EXISTS",
		Description: "Check if a file or directory exists. Returns boolean. Safe and readonly.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "Absolute or relative path to check",
				},
			},
			"required": []string{"path"},
		},
	},
	{
		Name:        "SYS_FILE_READ",
		Description: "Read file contents by path. No file descriptor needed. Supports optional limit and offset. Safe and readonly.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "File path to read",
				},
				"limit": map[string]interface{}{
					"type":        "integer",
					"description": "Max bytes to read. Default: 4096 (entire file if smaller). 0 = unlimited",
					"default":     4096,
				},
				"offset": map[string]interface{}{
					"type":        "integer",
					"description": "Byte offset to start reading from. Default: 0",
					"default":     0,
				},
			},
			"required": []string{"path"},
		},
	},
	{
		Name:        "SYS_DIR_CREATE",
		Description: "Create a directory. Supports recursive creation. Idempotent (succeeds if already exists).",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "Directory path to create",
				},
				"mode": map[string]interface{}{
					"type":        "integer",
					"description": "Permission mode in octal (e.g. 0755). Default: 0755",
					"default":     0755,
				},
				"recursive": map[string]interface{}{
					"type":        "boolean",
					"description": "Create parent directories if they don't exist",
					"default":     false,
				},
			},
			"required": []string{"path"},
		},
	},
	{
		Name:        "SYS_DIR_REMOVE",
		Description: "Remove a directory. DANGEROUS: can delete non-empty directories if recursive=true. Requires explicit permission for recursive mode.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "Directory path to remove",
				},
				"recursive": map[string]interface{}{
					"type":        "boolean",
					"description": "Remove non-empty directories recursively. WARNING: irreversible data loss",
					"default":     false,
				},
			},
			"required": []string{"path"},
		},
	},
	{
		Name:        "SYS_FILE_COPY",
		Description: "Copy a file from source to destination. Overwrites destination if it exists.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"src": map[string]interface{}{
					"type":        "string",
					"description": "Source file path",
				},
				"dst": map[string]interface{}{
					"type":        "string",
					"description": "Destination file path",
				},
			},
			"required": []string{"src", "dst"},
		},
	},
	{
		Name:        "SYS_FILE_MOVE",
		Description: "Move or rename a file. Falls back to copy+delete if rename fails.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"src": map[string]interface{}{
					"type":        "string",
					"description": "Source file path",
				},
				"dst": map[string]interface{}{
					"type":        "string",
					"description": "Destination file path",
				},
			},
			"required": []string{"src", "dst"},
		},
	},
	{
		Name:        "SYS_FILE_DELETE",
		Description: "Delete a file. DANGEROUS: irreversible. Creates backup before deletion if possible.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "File path to delete",
				},
			},
			"required": []string{"path"},
		},
	},
	{
		Name:        "SYS_CHMOD",
		Description: "Change file permissions. Blocks setuid/setgid for security.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "File or directory path",
				},
				"mode": map[string]interface{}{
					"type":        "integer",
					"description": "Permission mode in octal (e.g. 0644 for rw-r--r--)",
				},
			},
			"required": []string{"path", "mode"},
		},
	},
	{
		Name:        "SYS_ENV_GET",
		Description: "Get an environment variable value. Returns empty string if not set.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"name": map[string]interface{}{
					"type":        "string",
					"description": "Environment variable name",
				},
			},
			"required": []string{"name"},
		},
	},
	{
		Name:        "SYS_ENV_SET",
		Description: "Set an environment variable. DANGEROUS: affects process environment.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"name": map[string]interface{}{
					"type":        "string",
					"description": "Environment variable name",
				},
				"value": map[string]interface{}{
					"type":        "string",
					"description": "Value to set",
				},
			},
			"required": []string{"name", "value"},
		},
	},
	{
		Name:        "SYS_EXEC",
		Description: "Execute a shell command. CRITICAL DANGEROUS: arbitrary code execution. Requires 2-vote verification. Use with extreme caution.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"cmd": map[string]interface{}{
					"type":        "string",
					"description": "Shell command to execute",
				},
			},
			"required": []string{"cmd"},
		},
	},

	// I/O Operations
	{
		Name:        "IO_OPEN",
		Description: "Open a file for reading or writing. Returns file descriptor.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "File path to open",
				},
				"mode": map[string]interface{}{
					"type":        "string",
					"description": "Open mode: 'r' (read), 'w' (write), 'a' (append), 'rw' (read-write)",
					"enum":        []string{"r", "w", "a", "rw"},
					"default":     "r",
				},
			},
			"required": []string{"path"},
		},
	},
	{
		Name:        "IO_CLOSE",
		Description: "Close a file descriptor. FD must be valid and previously opened.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"fd": map[string]interface{}{
					"type":        "integer",
					"description": "File descriptor to close",
				},
			},
			"required": []string{"fd"},
		},
	},
	{
		Name:        "IO_READ",
		Description: "Read data from a file descriptor.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"fd": map[string]interface{}{
					"type":        "integer",
					"description": "File descriptor to read from",
				},
				"length": map[string]interface{}{
					"type":        "integer",
					"description": "Number of bytes to read",
				},
			},
			"required": []string{"fd", "length"},
		},
	},
	{
		Name:        "IO_WRITE",
		Description: "Write data to a file descriptor.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"fd": map[string]interface{}{
					"type":        "integer",
					"description": "File descriptor to write to",
				},
				"data": map[string]interface{}{
					"type":        "string",
					"description": "Data to write",
				},
			},
			"required": []string{"fd", "data"},
		},
	},
	{
		Name:        "IO_SEEK",
		Description: "Seek to a position in a file. whence: 0=SET, 1=CUR, 2=END.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"fd": map[string]interface{}{
					"type":        "integer",
					"description": "File descriptor",
				},
				"offset": map[string]interface{}{
					"type":        "integer",
					"description": "Byte offset",
				},
				"whence": map[string]interface{}{
					"type":        "integer",
					"description": "Seek origin: 0=SEEK_SET, 1=SEEK_CUR, 2=SEEK_END",
					"enum":        []int{0, 1, 2},
					"default":     0,
				},
			},
			"required": []string{"fd", "offset"},
		},
	},

	// Build Operations
	{
		Name:        "BUILD_COMPILE",
		Description: "Compile a target using make or equivalent. Captures stdout/stderr.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"target": map[string]interface{}{
					"type":        "string",
					"description": "Make target name (e.g. 'all', 'mimic')",
				},
				"dir": map[string]interface{}{
					"type":        "string",
					"description": "Working directory (repo or worktree) for the build",
				},
			},
		},
	},
	{
		Name:        "BUILD_LINK",
		Description: "Link object files into executable or library.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"objects": map[string]interface{}{
					"type":        "string",
					"description": "Object files or libraries to link (space-separated)",
				},
				"target": map[string]interface{}{
					"type":        "string",
					"description": "Output file name",
				},
				"dir": map[string]interface{}{
					"type":        "string",
					"description": "Working directory (repo or worktree) for the link",
				},
			},
			"required": []string{"objects", "target"},
		},
	},
	{
		Name:        "BUILD_TEST",
		Description: "Run tests (Go test by default). Can filter by pattern and specify working directory.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"filter": map[string]interface{}{
					"type":        "string",
					"description": "Test name pattern (e.g. 'TestValidation')",
				},
				"dir": map[string]interface{}{
					"type":        "string",
					"description": "Working directory for tests",
				},
			},
		},
	},
	{
		Name:        "BUILD_DEPLOY",
		Description: "Deploy an artifact. CRITICAL DANGEROUS: affects production. Requires 2-vote verification.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"target": map[string]interface{}{
					"type":        "string",
					"description": "Deployment target (server, cluster, environment)",
				},
			},
			"required": []string{"target"},
		},
	},
	{
		Name:        "BUILD_CLEAN",
		Description: "Clean build artifacts. DANGEROUS: deletes generated files.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"target": map[string]interface{}{
					"type":        "string",
					"description": "Clean target (e.g. 'all', 'test-artifacts')",
				},
			},
		},
	},

	// Orchestrator Operations (6-phase pipeline)
	{
		Name:        "ORCH_CLASSIFY",
		Description: "Phase 1: CLASSIFY intent into domain/scenario/safety-level. Input: 'intent' (natural language task). Output: domain, scenario, confidence, safety_level.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"intent": map[string]interface{}{
					"type":        "string",
					"description": "Natural language task description (e.g. 'commit these files to git')",
				},
			},
			"required": []string{"intent"},
		},
		Group:       "orchestrator",
	},
	{
		Name:        "ORCH_PLAN",
		Description: "Phase 2: PLAN tokenized OpPacket chain from classified domain/scenario. Input: domain, scenario, optional args JSON. Output: plan array with opcode sequence + energy costs.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"domain": map[string]interface{}{
					"type":        "string",
					"description": "Domain from CLASSIFY output (git, io, build, etc.)",
				},
				"scenario": map[string]interface{}{
					"type":        "string",
					"description": "Scenario name (atomic_commit, read_file, build_and_test)",
				},
				"args": map[string]interface{}{
					"type":        "string",
					"description": "Optional JSON args for the scenario",
				},
			},
			"required": []string{"domain", "scenario"},
		},
		Group:       "orchestrator",
	},
	{
		Name:        "ORCH_VALIDATE",
		Description: "Phase 3: VALIDATE the planned chain before execution. Checks conflict matrix, energy budget, permissions. META_INVARIANT guarantee. Input: 'plan' (JSON from ORCH_PLAN). Output: valid=true/false, conflict_check, budget_check, permission_check.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"plan": map[string]interface{}{
					"type":        "string",
					"description": "Plan JSON from ORCH_PLAN output",
				},
			},
			"required": []string{"plan"},
		},
		Group:       "orchestrator",
	},
	{
		Name:        "ORCH_EXEC",
		Description: "Phase 4: EXECUTE the validated chain via ops_execute_chain(). Tracks latency per op, handles rollback on ATOMIC failure. Input: 'plan' (JSON from ORCH_PLAN). Output: executed=true/false, steps_completed, total_latency_ns.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"plan": map[string]interface{}{
					"type":        "string",
					"description": "Plan JSON from ORCH_PLAN output",
				},
			},
			"required": []string{"plan"},
		},
		Group:       "orchestrator",
	},
	{
		Name:        "ORCH_VERIFY",
		Description: "Phase 5: VERIFY post-execution with 2-vote for critical ops. Verifier A checks output correctness, Verifier B checks invariant preservation. Input: 'result' (exec result JSON), optional verifier_count. Output: verified=true/false, vote_a, vote_b, confidence.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"result": map[string]interface{}{
					"type":        "string",
					"description": "Execution result JSON from ORCH_EXEC",
				},
				"verifier_count": map[string]interface{}{
					"type":        "integer",
					"description": "Number of verifiers (default 2)",
					"default":     2,
				},
			},
			"required": []string{"result"},
		},
		Group:       "orchestrator",
	},
	{
		Name:        "ORCH_RESPOND",
		Description: "Phase 6: RESPOND assemble final response with status, metrics, provenance. Returns structured result per RPC_FORMAT spec. Input: 'exec_result', 'verify_result'. Output: status=success/failure, artifacts, metrics, validation_report.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"exec_result": map[string]interface{}{
					"type":        "string",
					"description": "Execution result JSON from ORCH_EXEC",
				},
				"verify_result": map[string]interface{}{
					"type":        "string",
					"description": "Verification result JSON from ORCH_VERIFY",
				},
			},
			"required": []string{"exec_result"},
		},
		Group:       "orchestrator",
	},

	// Git Operations
	{
		Name:        "GIT_STATUS",
		Description: "Get git working tree status. Safe and readonly. Pass dir to run in a specific repo/worktree.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"dir": map[string]interface{}{
					"type":        "string",
					"description": "Repository or worktree path (optional, defaults to server cwd)",
				},
			},
		},
	},
	{
		Name:        "GIT_DIFF",
		Description: "Show git diff --stat. Safe and readonly. Pass dir to diff a specific repo/worktree.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"dir": map[string]interface{}{
					"type":        "string",
					"description": "Repository or worktree path (optional, defaults to server cwd)",
				},
			},
		},
	},
	{
		Name:        "GIT_CLONE",
		Description: "Clone a repository (git clone <url> <path>).",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"url": map[string]interface{}{
					"type":        "string",
					"description": "Repository URL to clone",
				},
				"path": map[string]interface{}{
					"type":        "string",
					"description": "Destination path",
				},
			},
			"required": []string{"url"},
		},
	},
	{
		Name:        "GIT_INIT",
		Description: "Initialize a git repository (git init <path>).",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "Directory to initialize",
				},
			},
			"required": []string{"path"},
		},
	},
	{
		Name:        "GIT_FETCH",
		Description: "Fetch from a remote (git fetch <remote>).",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"remote": map[string]interface{}{
					"type":        "string",
					"description": "Remote name (default origin)",
					"default":     "origin",
				},
			},
		},
	},
	{
		Name:        "GIT_MERGE",
		Description: "Merge a branch (git merge <branch>).",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"branch": map[string]interface{}{
					"type":        "string",
					"description": "Branch name to merge",
				},
			},
			"required": []string{"branch"},
		},
	},
	{
		Name:        "GIT_PUSH",
		Description: "Push to a remote (git push <remote> <branch>).",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"remote": map[string]interface{}{
					"type":        "string",
					"description": "Remote name (default origin)",
					"default":     "origin",
				},
				"branch": map[string]interface{}{
					"type":        "string",
					"description": "Branch name to push",
				},
			},
		},
	},
	{
		Name:        "GIT_REBASE",
		Description: "Rebase onto a branch (git rebase <branch>).",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"branch": map[string]interface{}{
					"type":        "string",
					"description": "Branch to rebase onto",
				},
			},
			"required": []string{"branch"},
		},
	},
	{
		Name:        "GIT_RESET",
		Description: "Reset to a target (git reset <target>). DANGEROUS: discards state.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"target": map[string]interface{}{
					"type":        "string",
					"description": "Commit or ref to reset to",
				},
			},
			"required": []string{"target"},
		},
	},
	{
		Name:        "GIT_TAG",
		Description: "Create a tag (git tag -a <name> -m <message>).",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"name": map[string]interface{}{
					"type":        "string",
					"description": "Tag name",
				},
				"message": map[string]interface{}{
					"type":        "string",
					"description": "Annotated tag message",
				},
			},
			"required": []string{"name"},
		},
	},

	// File editing (in-place code changes)
	{
		Name:        "FILE_EDIT",
		Description: "Edit a file in place: replace first occurrence of oldString with newString.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "File path (absolute or relative to server cwd / worktree)",
				},
				"oldString": map[string]interface{}{
					"type":        "string",
					"description": "Exact text to replace (first occurrence)",
				},
				"newString": map[string]interface{}{
					"type":        "string",
					"description": "Replacement text",
				},
			},
			"required": []string{"path", "oldString"},
		},
	},
	{
		Name:        "FILE_INSERT",
		Description: "Insert text into a file at a byte offset.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "File path",
				},
				"text": map[string]interface{}{
					"type":        "string",
					"description": "Text to insert",
				},
				"offset": map[string]interface{}{
					"type":        "integer",
					"description": "Byte offset to insert at",
				},
			},
			"required": []string{"path", "text", "offset"},
		},
	},
	{
		Name:        "FILE_DELETE_RANGE",
		Description: "Delete a byte range [start, end) from a file.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "File path",
				},
				"start": map[string]interface{}{
					"type":        "integer",
					"description": "Start byte offset",
				},
				"end": map[string]interface{}{
					"type":        "integer",
					"description": "End byte offset (exclusive)",
				},
			},
			"required": []string{"path", "start", "end"},
		},
	},
	{
		Name:        "GIT_ADD",
		Description: "Stage files for commit. If no path specified, stages all changes (git add -A). Pass dir to run in a specific repo/worktree.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "File path to stage (optional, defaults to all)",
				},
				"dir": map[string]interface{}{
					"type":        "string",
					"description": "Repository or worktree path (optional, defaults to server cwd)",
				},
			},
		},
	},
	{
		Name:        "GIT_COMMIT",
		Description: "Create a git commit. DANGEROUS: creates history entry. Pass dir to commit in a specific repo/worktree.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"message": map[string]interface{}{
					"type":        "string",
					"description": "Commit message",
				},
				"dir": map[string]interface{}{
					"type":        "string",
					"description": "Repository or worktree path (optional, defaults to server cwd)",
				},
			},
			"required": []string{"message"},
		},
	},
	{
		Name:        "GIT_CHECKOUT",
		Description: "Switch to a branch or commit. DANGEROUS: can discard uncommitted changes. Pass dir to checkout in a specific repo/worktree.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"branch": map[string]interface{}{
					"type":        "string",
					"description": "Branch name or commit hash to checkout",
				},
				"dir": map[string]interface{}{
					"type":        "string",
					"description": "Repository or worktree path (optional, defaults to server cwd)",
				},
			},
			"required": []string{"branch"},
		},
	},
	{
		Name:        "GIT_BRANCH",
		Description: "Create or list branches. If name is specified, creates new branch. Pass dir to work in a specific repo/worktree.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"name": map[string]interface{}{
					"type":        "string",
					"description": "New branch name (optional, lists branches if omitted)",
				},
				"dir": map[string]interface{}{
					"type":        "string",
					"description": "Repository or worktree path (optional, defaults to server cwd)",
				},
			},
		},
	},

	// Network Operations
	{
		Name:        "NET_HTTP_GET",
		Description: "Make an HTTP GET request. Returns response body.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"url": map[string]interface{}{
					"type":        "string",
					"description": "URL to fetch",
				},
			},
			"required": []string{"url"},
		},
	},
	{
		Name:        "NET_HTTP_POST",
		Description: "Make an HTTP POST request. Returns response body.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"url": map[string]interface{}{
					"type":        "string",
					"description": "URL to post to",
				},
				"data": map[string]interface{}{
					"type":        "string",
					"description": "POST body data",
				},
			},
			"required": []string{"url"},
		},
	},
	{
		Name:        "NET_TCP_CLOSE",
		Description: "Close a TCP socket by file descriptor.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"fd": map[string]interface{}{
					"type":        "integer",
					"description": "Socket file descriptor",
				},
			},
			"required": []string{"fd"},
		},
	},

	// Process Operations
	{
		Name:        "PROC_SPAWN",
		Description: "Spawn a new process. DANGEROUS: resource consumption. Requires explicit permission.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"cmd": map[string]interface{}{
					"type":        "string",
					"description": "Command to execute",
				},
			},
			"required": []string{"cmd"},
		},
	},
	{
		Name:        "PROC_WAIT",
		Description: "Wait for a process to complete. Safe.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"pid": map[string]interface{}{
					"type":        "integer",
					"description": "Process ID to wait for",
				},
			},
			"required": []string{"pid"},
		},
	},
	{
		Name:        "PROC_KILL",
		Description: "Kill a process. CRITICAL DANGEROUS: terminates running process.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"pid": map[string]interface{}{
					"type":        "integer",
					"description": "Process ID to kill",
				},
				"signal": map[string]interface{}{
					"type":        "integer",
					"description": "Signal number (default: 9 = SIGKILL)",
					"default":     9,
				},
			},
			"required": []string{"pid"},
		},
	},
	{
		Name:        "PROC_SIGNAL",
		Description: "Send a signal to a process. DANGEROUS: can alter process behavior.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"pid": map[string]interface{}{
					"type":        "integer",
					"description": "Process ID",
				},
				"signal": map[string]interface{}{
					"type":        "integer",
					"description": "Signal number",
					"default":     15,
				},
			},
			"required": []string{"pid"},
		},
	},

	// Utility Operations
	{
		Name:        "HASH_SHA256",
		Description: "Compute SHA256 hash of data. Safe and readonly.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"data": map[string]interface{}{
					"type":        "string",
					"description": "Data to hash",
				},
			},
			"required": []string{"data"},
		},
	},
	{
		Name:        "HASH_MD5",
		Description: "Compute MD5 hash of data. Safe and readonly.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"data": map[string]interface{}{
					"type":        "string",
					"description": "Data to hash",
				},
			},
			"required": []string{"data"},
		},
	},

	// ── Mesh Operations ────────────────────────────────────────────────
	{
		Name:        "MESH_QUERY",
		Group:       "mesh",
		Description: "Query the invariant mesh for a pattern. Returns top-K similar slots with invariants and ActionBytes.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"query": map[string]interface{}{
					"type":        "string",
					"description": "Natural language query describing the problem or intent",
				},
				"domain": map[string]interface{}{
					"type":        "string",
					"description": "Optional domain filter (e.g. go, git, distributed, service_mesh)",
				},
				"topK": map[string]interface{}{
					"type":        "integer",
					"description": "Number of results to return (1-20, default 5)",
					"default":     5,
					"minimum":     1,
					"maximum":     20,
				},
			},
			"required": []string{"query"},
		},
	},
	{
		Name:        "EXECUTE_PATTERN",
		Group:       "mesh",
		Description: "Execute a pattern from the mesh by slot ID. Decodes ActionBytes and returns tool call sequence.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"slot_id": map[string]interface{}{
					"type":        "string",
					"description": "Hex mesh slot ID to execute",
				},
				"format": map[string]interface{}{
					"type":        "string",
					"description": "Output format: json (default), hex, or summary",
					"enum":        []string{"json", "hex", "summary"},
					"default":     "json",
				},
			},
			"required": []string{"slot_id"},
		},
	},
	{
		Name:        "EMBED_LOCAL",
		Group:       "mesh",
		Description: "Compute a deterministic int8[384] embedding of text in-memory via C-core (no network, no external service). The same algorithm is used for domain slots and query vectors.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"text": map[string]interface{}{
					"type":        "string",
					"description": "Text to embed",
				},
			},
			"required": []string{"text"},
		},
	},

	// ── Auto-Apply Pattern ─────────────────────────────────────────────
	{
		Name:        "MESH_AUTO_APPLY",
		Group:       "mesh",
		Description: "Query mesh for a pattern and automatically apply the best match if it has ActionBytes. Combines MESH_QUERY + EXECUTE_PATTERN in one call.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"query": map[string]interface{}{
					"type":        "string",
					"description": "Natural language query describing the problem or intent",
				},
				"domain": map[string]interface{}{
					"type":        "string",
					"description": "Optional domain filter (e.g. go, git, distributed, service_mesh)",
				},
				"similarity_threshold": map[string]interface{}{
					"type":        "number",
					"description": "Minimum similarity to auto-apply (default 0.5)",
					"default":     0.5,
				},
			},
			"required": []string{"query"},
		},
	},

	// ── Mesh Status ────────────────────────────────────────────────────
	{
		Name:        "MESH_STATUS",
		Group:       "mesh",
		Description: "Check mesh health: loaded graphs, total slots, embed service status.",
		InputSchema: map[string]interface{}{
			"type":       "object",
			"properties": map[string]interface{}{},
		},
	},

	// ── ProjectMap Operations ──────────────────────────────────────────
	{
		Name:        "PROJECT_MAP_INDEX",
		Group:       "project",
		Description: "Index the current project into the ProjectMap (SQLite+FTS5). Scans all code files.",
		InputSchema: map[string]interface{}{
			"type":       "object",
			"properties": map[string]interface{}{},
		},
	},
	{
		Name:        "PROJECT_MAP_STATUS",
		Group:       "project",
		Description: "Return ProjectMap statistics: total files, symbols, imports, last index time.",
		InputSchema: map[string]interface{}{
			"type":       "object",
			"properties": map[string]interface{}{},
		},
	},
	{
		Name:        "PROJECT_MAP_QUERY_SYMBOL",
		Group:       "project",
		Description: "Query ProjectMap for a symbol by name or type. Returns files and line numbers.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"name": map[string]interface{}{
					"type":        "string",
					"description": "Symbol name (exact or partial)",
				},
				"type": map[string]interface{}{
					"type":        "string",
					"description": "Symbol type: func, type, method, interface, struct, var, const",
				},
			},
		},
	},
	{
		Name:        "PROJECT_MAP_SEARCH_TEXT",
		Group:       "project",
		Description: "Full-text search across all indexed file content using FTS5.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"query": map[string]interface{}{
					"type":        "string",
					"description": "Search query (FTS5 syntax supported)",
				},
				"limit": map[string]interface{}{
					"type":        "integer",
					"description": "Max results (default 20)",
					"default":     20,
				},
			},
			"required": []string{"query"},
		},
	},
	{
		Name:        "WORKSPACE_SYNTHESIZE",
		Group:       "project",
		Description: "Auto-distill the current workspace into a mesh graph. Extracts exported symbols, generates embeddings, stores in .mimic/workspace.graph.gob.",
		InputSchema: map[string]interface{}{
			"type":       "object",
			"properties": map[string]interface{}{},
		},
	},

	// ── Exa / External Knowledge Operations ────────────────────────────
	{
		Name:        "EXA_SEARCH",
		Group:       "network",
		Description: "Search the web via Exa.ai. Returns titles, URLs, and highlights. Requires EXA_API_KEY env var. Safe and readonly.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"query": map[string]interface{}{
					"type":        "string",
					"description": "Search query string",
				},
				"numResults": map[string]interface{}{
					"type":        "integer",
					"description": "Number of results (1-100). Default: 10",
					"default":     10,
				},
				"type": map[string]interface{}{
					"type":        "string",
					"description": "Search type: auto (default), neural, keyword",
					"enum":        []string{"auto", "neural", "keyword"},
					"default":     "auto",
				},
			},
			"required": []string{"query"},
		},
	},
	{
		Name:        "EXA_FETCH",
		Group:       "network",
		Description: "Fetch markdown content from URLs via Exa.ai. Supports content extraction and max character limits. Requires EXA_API_KEY.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"urls": map[string]interface{}{
					"type":        "array",
					"description": "List of URLs to fetch (max 100)",
					"items": map[string]interface{}{
						"type": "string",
					},
				},
				"maxChars": map[string]interface{}{
					"type":        "integer",
					"description": "Max characters per URL result. 0 = unlimited",
					"default":     0,
				},
			},
			"required": []string{"urls"},
		},
	},
	{
		Name:        "WEB_FETCH",
		Group:       "network",
		Description: "Direct web fetch + aggressive RTK compression for code operations. Fetches docs, specs, repo files with maximum signal density. Optimized for model consumption: minimal tokens, pure substance.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"urls": map[string]interface{}{
					"type":        "array",
					"description": "List of URLs to fetch (max 100)",
					"items": map[string]interface{}{
						"type": "string",
					},
				},
				"max_chars": map[string]interface{}{
					"type":        "integer",
					"description": "Max characters per result after compression (default 2500)",
					"default":     2500,
				},
			},
			"required": []string{"urls"},
		},
	},
	{
		Name:        "MIMIC_RESEARCH",
		Group:       "mesh",
		Description: "One-shot research: Exa search + fetch + RTK compression. Returns concise summary of web findings. Depth 'shallow' = titles+URLs only. Depth 'deep' = fetch and compress content. Requires EXA_API_KEY.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"topic": map[string]interface{}{
					"type":        "string",
					"description": "Research topic or question",
				},
				"depth": map[string]interface{}{
					"type":        "string",
					"description": "shallow (titles+URLs) or deep (fetch+compress content)",
					"enum":        []string{"shallow", "deep"},
					"default":     "shallow",
				},
			},
			"required": []string{"topic"},
		},
	},

	// ── Mesh storage (blob in git object DB) ──────────────────────────
	{
		Name:        "MESH_STORE",
		Group:       "mesh",
		Description: "Store a blob in the git object DB, returns SHA.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"data": map[string]interface{}{
					"type":        "string",
					"description": "Blob content to store",
				},
			},
			"required": []string{"data"},
		},
	},
	{
		Name:        "MESH_LOAD",
		Group:       "mesh",
		Description: "Load a blob from the git object DB by SHA.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"sha": map[string]interface{}{
					"type":        "string",
					"description": "Object SHA to load",
				},
			},
			"required": []string{"sha"},
		},
	},

	// ── MMAP (memory-map operations) ──────────────────────────────────
	{
		Name:        "MMAP_ALLOC",
		Group:       "system",
		Description: "Allocate an anonymous mmap region of given size.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"size": map[string]interface{}{
					"type":        "integer",
					"description": "Size in bytes",
				},
			},
			"required": []string{"size"},
		},
	},
	{
		Name:        "MMAP_FREE",
		Group:       "system",
		Description: "Free a previously allocated mmap region.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"ptr": map[string]interface{}{
					"type":        "integer",
					"description": "Pointer value (as int) to the region",
				},
				"size": map[string]interface{}{
					"type":        "integer",
					"description": "Size of the region",
				},
			},
			"required": []string{"ptr", "size"},
		},
	},
	{
		Name:        "MMAP_READ",
		Group:       "system",
		Description: "Read bytes from an mmap region at offset.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"ptr": map[string]interface{}{
					"type":        "integer",
					"description": "Pointer value",
				},
				"offset": map[string]interface{}{
					"type":        "integer",
					"description": "Byte offset",
				},
				"length": map[string]interface{}{
					"type":        "integer",
					"description": "Number of bytes to read",
				},
			},
			"required": []string{"ptr", "offset", "length"},
		},
	},
	{
		Name:        "MMAP_WRITE",
		Group:       "system",
		Description: "Write data into an mmap region at offset.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"ptr": map[string]interface{}{
					"type":        "integer",
					"description": "Pointer value",
				},
				"offset": map[string]interface{}{
					"type":        "integer",
					"description": "Byte offset",
				},
				"data": map[string]interface{}{
					"type":        "string",
					"description": "Data to write",
				},
			},
			"required": []string{"ptr", "offset", "data"},
		},
	},
	{
		Name:        "MMAP_SYNC",
		Group:       "system",
		Description: "Sync an mmap region to its backing (msync).",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"ptr": map[string]interface{}{
					"type":        "integer",
					"description": "Pointer value",
				},
				"size": map[string]interface{}{
					"type":        "integer",
					"description": "Size of the region",
				},
			},
			"required": []string{"ptr", "size"},
		},
	},

	// ── Compression / Crypto ──────────────────────────────────────────
	{
		Name:        "COMPRESS_GZIP",
		Group:       "system",
		Description: "Compress data with gzip.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"data": map[string]interface{}{
					"type":        "string",
					"description": "Data to compress",
				},
			},
			"required": []string{"data"},
		},
	},
	{
		Name:        "DECOMPRESS_GZIP",
		Group:       "system",
		Description: "Decompress gzip data.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"data": map[string]interface{}{
					"type":        "string",
					"description": "Data to decompress",
				},
			},
			"required": []string{"data"},
		},
	},
	{
		Name:        "ENCRYPT_AES",
		Group:       "system",
		Description: "Encrypt data with AES.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"data": map[string]interface{}{
					"type":        "string",
					"description": "Data to encrypt",
				},
			},
			"required": []string{"data"},
		},
	},
	{
		Name:        "DECRYPT_AES",
		Group:       "system",
		Description: "Decrypt AES data.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"data": map[string]interface{}{
					"type":        "string",
					"description": "Data to decrypt",
				},
			},
			"required": []string{"data"},
		},
	},

	// ── Worktree / Checkpoints (git worktree add/remove) ──────────────
	{
		Name:        "SELF_CHECKPOINT_CREATE",
		Group:       "system",
		Description: "Create a git worktree for a task context: git worktree add -b <branch> <path> run in <repo>. Native isolation: each task branch is a sandbox sharing the object store.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "Worktree path (absolute or relative to base repo)",
				},
				"branch": map[string]interface{}{
					"type":        "string",
					"description": "New branch name to create in the worktree (optional; detached HEAD if omitted)",
				},
				"repo": map[string]interface{}{
					"type":        "string",
					"description": "Base repository path where the worktree is registered (optional; defaults to server cwd)",
				},
			},
			"required": []string{"path"},
		},
	},
	{
		Name:        "SELF_CHECKPOINT_RESTORE",
		Group:       "system",
		Description: "Remove a git worktree: git worktree remove --force <path>. Discards the task sandbox and its changes.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "Worktree path to remove",
				},
				"repo": map[string]interface{}{
					"type":        "string",
					"description": "Base repository path that owns the worktree (optional; defaults to server cwd)",
				},
			},
			"required": []string{"path"},
		},
	},

	// ── Plan Generation ────────────────────────────────────────────────
	{
		Name:        "PLAN_GENERATE",
		Group:       "plan",
		Description: "Generate a validated multi-step plan for a goal. LLM proposes, C-core validates conflicts and budget.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"goal": map[string]interface{}{
					"type":        "string",
					"description": "High-level goal or task description",
				},
				"max_steps": map[string]interface{}{
					"type":        "integer",
					"description": "Maximum number of steps (default 10)",
					"default":     10,
				},
			},
			"required": []string{"goal"},
		},
	},

	// ── Head / Telemetry ──────────────────────────────────────────────
	{
		Name:        "HEAD_ADVISE",
		Group:       "mesh",
		Description: "Ask the head: best known move for the current step, retrieved from the proven mesh area (ranked by similarity*weight) plus a control prefix to place into model state before generation. The model decides where to go; the head accelerates only the known part. Known-only: if the best candidate's raw similarity is below min_similarity, the head returns unknown_step + candidates as context — it never invents a 'best' for a mismatched area.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"query": map[string]interface{}{
					"type":        "string",
					"description": "Current step or decision the model is about to make",
				},
				"topK": map[string]interface{}{
					"type":        "integer",
					"description": "Number of candidate moves to consider (1-10, default 3)",
					"default":     3,
				},
				"min_similarity": map[string]interface{}{
					"type":        "number",
					"description": "Raw-similarity acceptance floor for a known area (default 0.45). Weighted score alone must not promote a mismatched slot.",
					"default":     0.45,
				},
			},
			"required": []string{"query"},
		},
	},
	{
		Name:        "VERIFY_STATE",
		Group:       "mesh",
		Description: "Target-state judge (C-core OP_VERIFY_STATE, 0xC9): compares the token the model actually emitted for a step against the token the known path expected, and returns a verdict (EXACT/SOFT_HIT/REJECT) plus reward_delta — the starweight change that gates momentum and experience writes. Call it after each step taken along (or away from) a known path: precise completion reinforces the path, divergence gently penalizes it. Reasoning stays with the model; this only charges the ledger. With slots_path (compiled mesh, MCSK) and sugar_path (file-backed runtime sugar), the charge PERSISTS across calls (ADR-0014): SUGARTHRILL/HEAD_ADVISE read the same sugar on the next query, so today's verified step steers tomorrow's known-path ranking. Without the paths the judge is a pure in-memory scalar verdict.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"emitted_token": map[string]interface{}{
					"type":        "integer",
					"description": "Token the model actually emitted for this step (-1 if none)",
				},
				"expected_token": map[string]interface{}{
					"type":        "integer",
					"description": "Token the known-path step expected (-1 for no expectation)",
				},
				"matched_slot_idx": map[string]interface{}{
					"type":        "integer",
					"description": "Mesh slot index the step matched; the starweight is charged here (-1 for none)",
					"default":     -1,
				},
				"step_id": map[string]interface{}{
					"type":        "integer",
					"description": "Step ordinal within the trajectory",
					"default":     0,
				},
				"model_logprob": map[string]interface{}{
					"type":        "number",
					"description": "Model log-probability/confidence of the emitted token, clamped to [0,1] (default 0)",
					"default":     0.0,
				},
				"slots_path": map[string]interface{}{
					"type":        "string",
					"description": "Optional: path to slots.bin (MCSK compiled mesh). With it, the verdict charges starweight on the matched slot instead of staying a scalar judgment.",
				},
				"sugar_path": map[string]interface{}{
					"type":        "string",
					"description": "Optional (requires slots_path): path to the file-backed runtime sugar array (float[slot_count], created zeroed on first charge). The charge persists across calls and SUGARTHRILL sees it via its own sugar_path arg.",
				},
			},
			"required": []string{"emitted_token", "expected_token"},
		},
	},
	{
		Name:        "PREFIX_LEDGER",
		Group:       "agent",
		Description: "Prefix/TTFT accounting (C-core OP_PREFIX_LEDGER 0xCB, ADR-0015): register a shared prefix (system prompt + Mimic control_prefix + history) once, log each request's prompt/hit tokens, and get reuse %, TTFT estimates at the engine's prefill rate, and the miss/hit ratio — the prefix-matrix x7 principle as a live ledger (owner's UI shape 4964/4300 -> 7.48x at 43.78 ms/token). File-backed append-only, safe to call any time.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "Ledger file path (append-only lines 'P <tokens>' / 'R <prompt> <hit>')",
				},
				"mode": map[string]interface{}{
					"type":        "integer",
					"description": "0 = register prefix, 1 = log a request, 2 = stats (default 2)",
					"default":     2,
				},
				"prefix_tokens": map[string]interface{}{
					"type":        "integer",
					"description": "register mode: tokens in the shared prefix",
				},
				"prompt_tokens": map[string]interface{}{
					"type":        "integer",
					"description": "log mode: full prompt tokens of the request",
				},
				"hit_tokens": map[string]interface{}{
					"type":        "integer",
					"description": "log mode: tokens reused from the prefix cache (0 on a miss)",
				},
				"rate_ms": map[string]interface{}{
					"type":        "number",
					"description": "stats mode: engine prefill rate ms/token for TTFT estimates (measured on this box: 38.7-43.8)",
					"default":     0.0,
				},
			},
			"required": []string{"path"},
		},
	},
	{
		Name:        "TASK_LEDGER",
		Group:       "agent",
		Description: "Task lifecycle ledger (C-core OP_TASK_LEDGER 0xCC, ADR-0015): begin(task, steps) / step(verdict: 2 EXACT, 1 SOFT_HIT, 0 REJECT) / end(solved) / stats — the experience side of the mimicry loop in ledger form: success rate and exact-vs-reject ratios per task, so the next similar task starts from known statistics instead of a cold start.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"path": map[string]interface{}{
					"type":        "string",
					"description": "Ledger file path (append-only lines 'B <id> <steps>' / 'S <id> <verdict>' / 'E <id> <solved>')",
				},
				"mode": map[string]interface{}{
					"type":        "integer",
					"description": "0 = begin, 1 = step, 2 = end, 3 = stats (default 3)",
					"default":     3,
				},
				"task": map[string]interface{}{
					"type":        "string",
					"description": "Task id (no spaces)",
				},
				"steps": map[string]interface{}{
					"type":        "integer",
					"description": "begin mode: expected steps",
				},
				"verdict": map[string]interface{}{
					"type":        "integer",
					"description": "step mode: 2 EXACT / 1 SOFT_HIT / 0 REJECT (same scale as VERIFY_STATE)",
				},
				"solved": map[string]interface{}{
					"type":        "integer",
					"description": "end mode: 1 solved / 0 failed",
				},
			},
			"required": []string{"path"},
		},
	},
	{
		Name:        "GIT_WORKTREE",
		Group:       "agent",
		Description: "Native git worktree management (C-core OP_GIT_WORKTREE 0xCD, ADR-0015): mode 0 add (new branch -b — the agent task/<name> pattern), 1 list, 2 remove. The model drives its own worktree from inside the core; real git through the same exec path as the git family.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"dir": map[string]interface{}{
					"type":        "string",
					"description": "Repository directory (git cwd)",
				},
				"mode": map[string]interface{}{
					"type":        "integer",
					"description": "0 = add, 1 = list, 2 = remove (default 1)",
					"default":     1,
				},
				"path": map[string]interface{}{
					"type":        "string",
					"description": "add: worktree path to create; remove: worktree path to remove",
				},
				"branch": map[string]interface{}{
					"type":        "string",
					"description": "add: new branch name (e.g. task/semver) — created with -b",
				},
			},
			"required": []string{"dir", "mode"},
		},
	},
	{
		Name:        "GIT_PATCH",
		Group:       "agent",
		Description: "Native git patch management (C-core OP_GIT_PATCH 0xCE, ADR-0015): mode 0 format (git format-patch -1 <rev> --stdout, the patch captured into the result), 1 apply, 2 apply --check (dry-run). Worktree builds and patch artifacts without leaving the core.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"dir": map[string]interface{}{
					"type":        "string",
					"description": "Repository directory (git cwd)",
				},
				"mode": map[string]interface{}{
					"type":        "integer",
					"description": "0 = format-patch, 1 = apply, 2 = apply --check (default 0)",
					"default":     0,
				},
				"rev": map[string]interface{}{
					"type":        "string",
					"description": "format mode: revision (default HEAD)",
				},
				"patch": map[string]interface{}{
					"type":        "string",
					"description": "apply modes: patch file path",
				},
			},
			"required": []string{"dir", "mode"},
		},
	},
	{
		Name:        "SUGARTHRILL",
		Group:       "mesh",
		Description: "Allstartz memory scan (C-core OP_SUGARTHRILL, 0xC6): mmap-mount a slots.bin (MCSK) memory, embed the query text to int8[384], cosine-scan every slot (weighted sim*weight, big-endian weights) and return the top-k BrainCandidates — slot index, raw score, sugar boost, int8 bias, VERIFIED flag, and a text snippet. This is the fast known-area lookup over the compiled C-core mesh, the substrate the head reasons on. Read-only and safe. Token mapping is deliberately left unmapped (token_id=-1): slot-sugar -> vocabulary-token binding belongs to the colibri tokenizer adapter layer, not the C core.",
		InputSchema: map[string]interface{}{
			"type": "object",
			"properties": map[string]interface{}{
				"slots_path": map[string]interface{}{
					"type":        "string",
					"description": "Path to slots.bin (MCSK memory-mapped C-core mesh, e.g. data/mesh/slots.bin)",
				},
				"text": map[string]interface{}{
					"type":        "string",
					"description": "Query text to embed and scan the mesh for",
				},
				"topk": map[string]interface{}{
					"type":        "integer",
					"description": "Max candidates to return (1-64, default 5; cosine_scan caps at 64)",
					"default":     5,
				},
				"sugar_path": map[string]interface{}{
					"type":        "string",
					"description": "Optional: path to the file-backed runtime sugar array written by VERIFY_STATE charges (ADR-0014). When present and large enough, candidates carry the persisted sugar_boost — the scan steers by today's verified experience.",
				},
			},
			"required": []string{"slots_path", "text"},
		},
	},
	{
		Name:        "OPS_STATUS",
		Group:       "system",
		Description: "Runtime-measured per-op wall time profile (real energy). Lines: NAME runs avg_ns max_ns. Safe and readonly.",
		InputSchema: map[string]interface{}{
			"type":       "object",
			"properties": map[string]interface{}{},
		},
	},
}

// SchemaMap is a fast lookup by tool name.
var SchemaMap map[string]ToolSchema

func init() {
	SchemaMap = make(map[string]ToolSchema, len(DefaultSchemas))
	for _, s := range DefaultSchemas {
		SchemaMap[s.Name] = s
	}
}

// ContextKeywords maps query terms to relevant tool groups.
var ContextKeywords = map[string][]string{
	"build":    {"build"},
	"compile":  {"build"},
	"test":     {"build", "system"},
	"git":      {"git"},
	"branch":   {"git"},
	"commit":   {"git"},
	"deploy":   {"build", "network"},
	"kill":     {"process"},
	"spawn":    {"process"},
	"mesh":     {"mesh"},
	"pattern":  {"mesh"},
	"project":  {"project", "system", "mesh"},
	"index":    {"project", "system"},
	"research": {"mesh", "network"},
	"exa":      {"network"},
	"web":      {"network"},
	"search":   {"network", "mesh"},
	"fetch":    {"network"},
}

// ToolsForContext selects relevant tools based on keywords in the query.
func ToolsForContext(query string) []ToolSchema {
	q := strings.ToLower(query)
	matched := make(map[string]bool)
	for kw, groups := range ContextKeywords {
		if strings.Contains(q, kw) {
			for _, g := range groups {
				matched[g] = true
			}
		}
	}
	// Default: expose all safe (readonly + mesh) + system groups
	if len(matched) == 0 {
		matched["system"] = true
		matched["mesh"] = true
		matched["hash"] = true
	}
	var out []ToolSchema
	for _, s := range DefaultSchemas {
		if matched[s.Group] {
			out = append(out, s)
		}
	}
	return out
}
