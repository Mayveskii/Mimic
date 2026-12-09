package projectmap

import (
	"fmt"
	"go/ast"
	"go/parser"
	"go/token"
	"regexp"
	"strings"
)

// parseGo extracts symbols and imports from Go source.
// Lightweight regex-based (no full AST — scales to 100K+ files).
func parseGo(data []byte) (symbols []Symbol, imports []string) {
	src := string(data)
	lines := strings.Split(src, "\n")

	// --- Imports ----------------------------------------------------------
	importBlock := false
	for _, line := range lines {
		trim := strings.TrimSpace(line)
		if strings.HasPrefix(trim, "import (") {
			importBlock = true
			continue
		}
		if importBlock && strings.HasPrefix(trim, ")") {
			importBlock = false
			continue
		}
		if importBlock {
			imp := extractImport(trim)
			if imp != "" {
				imports = append(imports, imp)
			}
		} else if strings.HasPrefix(trim, "import ") {
			imp := extractImport(trim[7:])
			if imp != "" {
				imports = append(imports, imp)
			}
		}
	}

	// --- Symbols ----------------------------------------------------------
	// Types: func, method, struct, interface, var, const
	for i, line := range lines {
		trim := strings.TrimSpace(line)
		lineNo := i + 1

		// Function declarations
		if m := funcDeclRe.FindStringSubmatch(trim); m != nil {
			name := m[2]
			recv := m[1]
			sig := buildSignature(trim)
			typ := "func"
			if recv != "" {
				typ = "method"
			}
			symbols = append(symbols, Symbol{
				Name:      name,
				Type:      typ,
				Line:      lineNo,
				Signature: sig,
			})
			continue
		}

		// Type declarations
		if strings.HasPrefix(trim, "type ") {
			rest := strings.TrimSpace(trim[5:])
			if idx := strings.IndexAny(rest, " \t{"); idx > 0 {
				name := rest[:idx]
				typ := "type"
				if strings.Contains(trim, "interface{") || strings.Contains(trim, "interface {") {
					typ = "interface"
				} else if strings.Contains(trim, "struct{") || strings.Contains(trim, "struct {") {
					typ = "struct"
				}
				symbols = append(symbols, Symbol{Name: name, Type: typ, Line: lineNo})
			}
			continue
		}

		// Var / const blocks
		if strings.HasPrefix(trim, "var ") && !strings.HasPrefix(trim, "var (") {
			name := extractVarName(trim[4:])
			if name != "" {
				symbols = append(symbols, Symbol{Name: name, Type: "var", Line: lineNo})
			}
		} else if strings.HasPrefix(trim, "const ") && !strings.HasPrefix(trim, "const (") {
			name := extractVarName(trim[6:])
			if name != "" {
				symbols = append(symbols, Symbol{Name: name, Type: "const", Line: lineNo})
			}
		}
	}

	return symbols, imports
}

var funcDeclRe = regexp.MustCompile(`^(?:func\s+)?(?:\(([^)]+)\)\s+)?([A-Za-z_]\w*)\s*\(`)

func extractImport(s string) string {
	s = strings.TrimSpace(s)
	// Named import: "xyz "abc/def""
	if strings.Contains(s, `"`) {
		idx := strings.LastIndex(s, `"`)
		if idx > 0 {
			start := strings.LastIndex(s[:idx], `"`)
			if start >= 0 {
				return s[start+1 : idx]
			}
		}
	}
	// Dot or underscore import
	if idx := strings.IndexByte(s, '"'); idx >= 0 {
		end := strings.IndexByte(s[idx+1:], '"')
		if end >= 0 {
			return s[idx+1 : idx+1+end]
		}
	}
	return ""
}

func extractVarName(s string) string {
	s = strings.TrimSpace(s)
	if idx := strings.IndexAny(s, " =:\t"); idx > 0 {
		return s[:idx]
	}
	return ""
}

func buildSignature(line string) string {
	// Truncate to just the signature part
	line = strings.TrimSpace(line)
	if idx := strings.IndexByte(line, '{'); idx >= 0 {
		line = strings.TrimSpace(line[:idx])
	}
	return line
}

// IndexWorkspaceDir is a standalone helper that indexes a directory tree.
func IndexWorkspaceDir(root string) error {
	pm, err := OpenOrCreate(root)
	if err != nil {
		return err
	}
	defer pm.Close()
	return pm.IndexWorkspace()
}

// QuickStats returns basic stats without opening full DB.
func QuickStats(root string) (map[string]interface{}, error) {
	pm, err := OpenOrCreate(root)
	if err != nil {
		return nil, err
	}
	defer pm.Close()
	return pm.Stats()
}

// Search is a convenience wrapper.
func Search(root, query string, limit int) ([]SearchResult, error) {
	pm, err := OpenOrCreate(root)
	if err != nil {
		return nil, err
	}
	defer pm.Close()
	return pm.SearchText(query, limit)
}

// parseGoAST extracts symbols using Go's official parser (go/ast).
// More precise than regex: captures full signatures, doc-comments, receiver types.
// Used for files < astThreshold bytes; falls back to parseGo() for larger files.
// PR2 semantic depth: doc-comment → symbol binding per CODE_CATHEDRAL_II pattern.
const astThreshold = 50 * 1024 // 50KB threshold for AST vs regex fallback

func parseGoAST(data []byte, filename string) (symbols []Symbol, imports []string, ok bool) {
	fset := token.NewFileSet()
	f, err := parser.ParseFile(fset, filename, data, parser.ParseComments)
	if err != nil {
		return nil, nil, false // parse error → caller falls back to regex
	}

	// Imports
	for _, imp := range f.Imports {
		path := strings.Trim(imp.Path.Value, `"`)
		imports = append(imports, path)
	}

	// Top-level declarations with doc-comments
	for _, decl := range f.Decls {
		switch d := decl.(type) {
		case *ast.FuncDecl:
			sig := formatFuncSig(d)
			doc := ""
			if d.Doc != nil {
				doc = strings.TrimSpace(d.Doc.Text())
			}
			sym := Symbol{
				Name:       d.Name.Name,
				Type:       "func",
				File:       filename,
				Line:       fset.Position(d.Pos()).Line,
				Signature:  sig,
				DocComment: doc,
			}
			if d.Recv != nil && len(d.Recv.List) > 0 {
				sym.Type = "method"
				// sig already carries the receiver (formatFuncSig writes it) —
				// prepending again produced '*Head.*Head.func Name(...)'.
			}
			symbols = append(symbols, sym)
		case *ast.GenDecl:
			for _, spec := range d.Specs {
				switch s := spec.(type) {
				case *ast.TypeSpec:
					doc := ""
					if d.Doc != nil {
						doc = strings.TrimSpace(d.Doc.Text())
					}
					symbols = append(symbols, Symbol{
						Name:       s.Name.Name,
						Type:       "type",
						File:       filename,
						Line:       fset.Position(s.Pos()).Line,
						Signature:  formatTypeSpec(s),
						DocComment: doc,
					})
				case *ast.ValueSpec:
					doc := ""
					if d.Doc != nil {
						doc = strings.TrimSpace(d.Doc.Text())
					} else if s.Doc != nil {
						doc = strings.TrimSpace(s.Doc.Text())
					}
					for _, name := range s.Names {
						kind := "var"
						if d.Tok == token.CONST {
							kind = "const"
						}
						sym := Symbol{
							Name:       name.Name,
							Type:       kind,
							File:       filename,
							Line:       fset.Position(s.Pos()).Line,
							DocComment: doc,
						}
						if len(s.Values) > 0 {
							sym.Signature = fmt.Sprintf("%s = ...", name.Name)
						}
						symbols = append(symbols, sym)
					}
				}
			}
		}
	}
	return symbols, imports, true
}

func formatFuncSig(fn *ast.FuncDecl) string {
	var b strings.Builder
	if fn.Recv != nil && len(fn.Recv.List) > 0 {
		b.WriteString(formatMethodRecv(fn.Recv.List[0].Type))
		b.WriteString(".")
	}
	b.WriteString("func ")
	b.WriteString(fn.Name.Name)
	if fn.Type.Params != nil {
		b.WriteString("(")
		for i, p := range fn.Type.Params.List {
			if i > 0 {
				b.WriteString(", ")
			}
			b.WriteString(formatFieldType(p.Type))
		}
		b.WriteString(")")
	}
	if fn.Type.Results != nil && len(fn.Type.Results.List) > 0 {
		b.WriteString(" (")
		for i, r := range fn.Type.Results.List {
			if i > 0 {
				b.WriteString(", ")
			}
			b.WriteString(formatFieldType(r.Type))
		}
		b.WriteString(")")
	}
	return b.String()
}

func formatMethodRecv(expr ast.Expr) string {
	switch t := expr.(type) {
	case *ast.StarExpr:
		return "*" + formatMethodRecv(t.X)
	case *ast.Ident:
		return t.Name
	case *ast.IndexExpr:
		return formatMethodRecv(t.X)
	default:
		return "recv"
	}
}

func formatFieldType(expr ast.Expr) string {
	switch t := expr.(type) {
	case *ast.Ident:
		return t.Name
	case *ast.StarExpr:
		return "*" + formatFieldType(t.X)
	case *ast.ArrayType:
		if t.Len == nil {
			return "[]" + formatFieldType(t.Elt)
		}
		return "[...]" + formatFieldType(t.Elt)
	case *ast.MapType:
		return "map[" + formatFieldType(t.Key) + "]" + formatFieldType(t.Value)
	case *ast.InterfaceType:
		return "interface{}"
	case *ast.SelectorExpr:
		return formatSelectorExpr(t)
	default:
		return "..."
	}
}

func formatSelectorExpr(sel *ast.SelectorExpr) string {
	if pkg, ok := sel.X.(*ast.Ident); ok {
		return pkg.Name + "." + sel.Sel.Name
	}
	return "..."
}

func formatTypeSpec(ts *ast.TypeSpec) string {
	return fmt.Sprintf("type %s %s", ts.Name.Name, formatFieldType(ts.Type))
}

// ParseGoASTForTest exposes parseGoAST for external testing/validation.
func ParseGoASTForTest(data []byte, filename string) ([]Symbol, []string, bool) {
	return parseGoAST(data, filename)
}
