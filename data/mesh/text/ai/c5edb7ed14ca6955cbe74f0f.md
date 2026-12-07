# Slot: c5edb7ed14ca6955cbe74f0f
## Domain
ai

## Invariant
operators.go

## Context
func fileExistsAt(path string) bool {
	_, err := os.Stat(path)
	return err == nil
}

func opBootstrap() *Operator {
	return &Operator{
		Name: "bootstrap", Description: "Cold-start: discover domains, extract git patterns",
		Category: CatAnalyze,
		Execute: func(ctx context.Context, params map[string]any, state *StateManager, rt *do.BinaryRuntime) (*OpResult, error) {
			workspace := paramStr(params, "workspace", state.Workspace)

			var sb strings.Builder

			// Step 1: Use existing ProjectMap or build light one
			pm := state.ProjectMap
			if pm == nil {
				pm = lightProjectMap(workspace)
				if pm != nil {
					state.ProjectMap = pm
					if rt != nil {
						rt.ProjectMap = pm
					}
				}
			}
			if pm != nil {
				fmt.Fprintf(&sb, "Map: %d packages, %d symbols, %d tests\n",
					len(pm.Packages), len(pm.Symbols), len(pm.Tests))
			}

			// Step 2: Discover domains — native Go, no exec.Command
			domains := do.DiscoverDomains(pm)
			fmt.Fprintf(&sb, "Domains: %d\n", len(domains))
			for _, d := range domains {
				fmt.Fprintf(&sb, "  %s: %d symbols, %d files\n", d.Name, d.SymbolCount, d.FileCount)
			}

			// Step 3: Extract git patterns (limited to 50 commits for speed)

## Embedding
AAAAAAMAAv4J/wEAAAAAAAMAAf8B/gH9AAAAAAAAAAAC/wAAA/4A/wAAAQAAAAAAAP8A/gEAAAADAAD+AP4D/AEAAf8AAAb/AAAAAAIAAQABAAD+AP4G/gD/Bf8AAAP/AQAF/QL/AgAA/wD/AgACAAH/AP8A/gAAAQAB/wEAAQABAAP+A/8A/AD/BAABAAD/Af4AAAH/Av8BAAD7AAAC/wEAAAAB/gH+AAAB/QQAAQACAAL8Av4FAAL/AAAA/gP+AgAG/QIAAAAEAAD/AAAB/wMAAf8BAAH+AgAA/wL8AAABAAD/AAAD/wEAAv4B/gEAAP8BAAH+Av8AAAD/Av4CAAD/AfgC/wD+AgAA/wH/AP4B/wAAAP0A/QH8AgAF/wD+AP0B/wIAAP8BAAMAAgABAAIAAgAAAAAAAQAA/gD+AAAB/gD/AAABAAD+AP4AAAAAAgAAAAIAAf4A/wAAAAAD/wAAAP0Y/gcAAP8AAAAAAAAF/wEAAf4BAAQAAv4A/gAA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/operators.go
- weight: 1.00

