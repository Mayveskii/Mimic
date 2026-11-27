# Slot: 7d15ef51a8ce6ecab00b1eb8
## Domain
ai

## Invariant
GONKA Protocol — Full Mentor Map (Verified + Reviewed)

## Context
  4. HTTP servers (ml, admin, public) have no `Shutdown()` — connections severed
  5. NATS connections not closed — message broker leak
- **Fix diff:**
```go
// Replace lines 148-149:
ctx, stop := signal.NotifyContext(context.Background(), os.Interrupt, syscall.SIGTERM)
defer stop()

// After <-ctx.Done(), add drain:
<-ctx.Done()
log.Println("Shutting down gracefully...")

shutdownCtx, shutdownCancel := context.WithTimeout(context.Background(), 15*time.Second)
defer shutdownCancel()

grpcServer.GracefulStop()
mlServer.Shutdown(shutdownCtx)
adminServer.Shutdown(shutdownCtx)
publicServer.Shutdown(shutdownCtx)
nodeBroker.Close()

_ = config.FlushNow(shutdownCtx)
if db := config.SqlDb().GetDb(); db != nil {
    _ = db.Close()
}
os.Exit(0)
```
- Severity: **MEDIUM** — data loss during restarts/upgrades, in-flight inference results dropped.
- **STATUS: NOVEL — no PR about signal handling in decentralized-api.**
- **Verified: 2026-03-26, `grep "signal\|os.Interrupt\|SIGTERM"` returns zero matches except comment "Close DB gracefully".**

### TESTING (3 issues)

**T1. No reservoir sampling fairness property test** ✅ VERIFIED NOVEL (reframed)

## Embedding
AAABAAH/APsB/AAAAP4CAAAAAP8CAAD9AP8A/wEAAvsB/wMAAf4A/wD9AQACAAD/AP4AAAIAAAABAAD/AAAA/gAAAP8A/QAAAP8A/wP/AAAHAAH8AQAG/gD/AwABAAH/AAAAAAH9AQABAAAAAP8A/wEAAP8CAAEAAP8A/gH/AAABAAIAAAABAAEAAgAAAAUAAP8AAAH/AQAC/QL/AP0GAAL/AAAC/wD/AQAA/wH+AQAA/wAAAf4BAAD9AQACAAL/BP8B/gP/AgADAAD6AP8A/wEAAwAB/gH+Af4AAAD8AP0B/QAAAwAAAAAAAAAB/wL/Af0BAAIAAQADAAAAAAAGAAEAAQAAAAIAAf8E/wD8AAAB/gEAAP0A/wEAAwACAAAAAf8B/wD8AQAAAAEAAP4D/wEAA/8AAAD+Av8AAAT/AP4B/QL/AP8BAAAAAP4BAAAAAgAAAAH/AP8A/gIAAf8E/wEAAP0YAAIAAP4A/gH9AwADAAEAAP4B/wMABv4CAAD+

## Metadata
- source: /tmp/opencode/domain_ai_full/docs/Project_context_docs/GONKA_MENTOR_MAP.md
- weight: 1.00

