# Slot: 69a9cfabc0a13ab61cf24dc7
## Domain
ai

## Invariant
safe_action.go

## Context
	return sa, nil
}

// Verify checks SHA256 integrity (Layer 1). Always called.
// Returns ErrIntegrityViolation if the hash doesn't match.
func (a *SafeAction) Verify() error {
	if len(a.ActionBytes) == 0 {
		return nil // empty payload — valid
	}
	got := sha256.Sum256(a.ActionBytes)
	if !bytes.Equal(got[:], a.SHA256[:]) {
		return fmt.Errorf("%w: SHA256 mismatch node=%s got=%x want=%x",
			ErrIntegrityViolation, a.NodeID, got[:8], a.SHA256[:8])
	}
	return nil
}

// VerifyOnExec runs full integrity check (SHA256 + optional ECDSA).
// Call this immediately before dispatching ActionBytes for execution.
// If HASH_ALL_ACTION_BYTES is not "true", the check is skipped (dev mode).
func (a *SafeAction) VerifyOnExec() error {
	if os.Getenv("HASH_ALL_ACTION_BYTES") == "false" {
		return nil // security disabled by config (dev only)
	}
	if err := a.Verify(); err != nil {
		return err
	}
	// Layer 2: ECDSA if signature present and key available.
	if len(a.SigR) > 0 && len(a.SigS) > 0 {
		pub := loadVerifyKey()
		if pub == nil {
			// No verify key configured — skip Layer 2.
			return nil
		}
		h := sha256.Sum256(a.ActionBytes)
		r := new(big.Int).SetBytes(a.SigR)

## Embedding
AgABAAH/AAADAAAAAP8BAAD+AP8CAAMAAAAAAAP/AP0D/wEAAP8AAAD/AgAC/wMAAPoA/wL+AgAAAAH/AAAA/wEAAP8AAAUAAQAB/gH/AP8D/wD/Af8F/QEAAQAAAAMAAQAD/wL/AP8AAAAABAAAAAAAAAABAAAAAf8BAAH/AP0A/wIAAvwB+wD/BAAAAAIAAf8AAAAAAwAB/wD6Af8EAAIAAP8C/gEAAP8A/QT+Af4AAAAABgAAAAD/Af4B/AD+AgAB/QIAAQAAAAD+AQAA/QH+AgAA/gAAAgAA/gH9AAAA/AD/AAAAAAIAAAAA/gEAAf0A/wL/Av4BAAEAAwAE/wD/AgACAAYAAgAA/QL9AP8CAAIAAP8CAAAAAAACAAD/AP0A/wL/AAAAAAD/BP0B/wQAA/8AAAIAAAAA/wAAAP8F/gEAAgAA/wD/Af8BAAL8A/8A/wAAAAAA/QD/AP8FAAEAAP4Y/wEAAP0AAAH/AAAA/wEAAAAAAAUAAwAAAAIA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/safe_action.go
- weight: 1.00

