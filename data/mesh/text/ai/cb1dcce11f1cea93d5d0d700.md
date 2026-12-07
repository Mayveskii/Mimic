# Slot: cb1dcce11f1cea93d5d0d700
## Domain
ai

## Invariant
orchestrator.go

## Context
	hooks.Register(do.HookPostToolUse, do.AuditLogHook)
	hooks.Register(do.HookStop, do.AuditLogHook)
	hooks.Register(do.HookPreCompact, do.AuditLogHook)
	hooks.Register(do.HookPreToolUse, do.DangerousCommandBlockHook)
	hooks.Register(do.HookPostToolUse, do.ResultTruncateHook(4096))
	hooks.Register(do.HookPreToolUse, func(e do.HookEvent) do.HookDecision {
		line := fmt.Sprintf("\n`%s` %s\n", e.ToolName, formatArgsBrief(e.ToolArgs))
		writeSSE(w, flusher, "token", StreamEvent{Content: line, Iteration: e.Iter})
		fullResponse.WriteString(line)
		tokensIn += len(line) / 4

		sess.RecordTool("tool-loop", e.ToolName, e.ToolArgs, "", 0)
		return do.HookDecision{}
	})
	hooks.Register(do.HookPostToolUse, func(e do.HookEvent) do.HookDecision {
		out := e.ToolResult
		if len(out) == 0 {
			return do.HookDecision{}
		}
		uiOut := condensedOutput(out, 40, 1200)
		writeSSE(w, flusher, "token", StreamEvent{Content: uiOut + "\n"})
		fullResponse.WriteString(uiOut + "\n")
		tokensOut += len(out) / 4
		return do.HookDecision{}
	})

	prevHooks := g.Runtime.Hooks
	g.Runtime.Hooks = hooks
	defer func() { g.Runtime.Hooks = prevHooks }()


## Embedding
AAAA/QAAAP4A/gD9AgABAAAAAP4UAAD+AAAFAAP/AP0AAAAABAAF/g4AAAAAAAD9AP0B+wUAAAAAAAD/APsAAAUAAv8B8gL+AQAG/wQAAAAA/QAAAP8HAAD+AAAA/QIAAP8HAAD/BAAAAAAAAAAEAAAAA/8AAAD/AAABAAAAAAACAAIAAPoBAAD+AQAAAAAAAP0A/QD7AP4BAAAAAP8A/wAAAAAAAAEAAP8D/wAAAAAAAAD/AAADAAP/AP4AAAAABfoIAAEAAP8A/gAAAQAB/wD/AQAH+wH+AP8D9AD+AAAAAAAAAPsAAAD/AAAAAAn/AP8BAAAAAwAA/wD9Af4AAAAAAAAFAAAAAAAA/wL8AP8DAAAAAvgBAA4AAP0A/QAAAv8AAAD9AAABAAUAAf8A8gAABQAD+wAABP0A/QH/AAAAAAAAAAAA/QAAAAAAAAAACgACAAAAAv4A/AAAAAAA/wEAAO0YAAAAAP0P/wX7AAAA+gAAA/4AAAAAAP4AAAMA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/orchestrator.go
- weight: 1.00

