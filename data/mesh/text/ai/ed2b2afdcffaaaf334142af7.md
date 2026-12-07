# Slot: ed2b2afdcffaaaf334142af7
## Domain
ai

## Invariant
slot.go

## Context
	s.ActionHash = sha256.Sum256(s.ActionBytes)
}

// VerifyActionBytes checks that ActionBytes matches ActionHash.
// Returns ErrIntegrityViolation if tampered, nil if intact or unset.
func (s *PatternSlot) VerifyActionBytes() error {
	return VerifySlotActionBytes(s.ActionBytes, s.ActionHash)
}

func SlotIDFromContent(repo, commitHash, chunk string) [32]byte {
	h := sha256.New()
	h.Write([]byte(repo))
	h.Write([]byte(commitHash))
	h.Write([]byte(chunk))
	var id [32]byte
	copy(id[:], h.Sum(nil))
	return id
}

func CosineSimilarityInt8(a, b [EmbedDim]int8) float64 {
	var dot, normA, normB int64
	for i := 0; i < EmbedDim; i++ {
		ai, bi := int64(a[i]), int64(b[i])
		dot += ai * bi
		normA += ai * ai
		normB += bi * bi
	}
	if normA == 0 || normB == 0 {
		return 0
	}
	return float64(dot) / (math.Sqrt(float64(normA)) * math.Sqrt(float64(normB)))
}

func CosineSimilarityFloat(a, b []float32) float64 {
	if len(a) != len(b) {
		return 0
	}
	var dot, normA, normB float64
	for i := range a {
		ai, bi := float64(a[i]), float64(b[i])
		dot += ai * bi
		normA += ai * ai
		normB += bi * bi
	}
	if normA == 0 || normB == 0 {
		return 0
	}
	return dot / (math.Sqrt(normA) * math.Sqrt(normB))
}


## Embedding
BAAA/wD/AAAFAAD/AP0C/gL9AAAEAAMAAP8AAAD/APkFAAIAAAAAAAD8AQABAAH/APUA/wL/BQAA/wL+AAABAAAAAAAAAAkAAP8C/wH/AAAI/wD8Af4H+QAABAABAAIAAAACAAcAAP8AAAD+AgABAAD/AAAAAAAAAf8BAAD/APcAAAb/Bf8A/AAAB/8AAAEAAf4AAAAAAgABAAD6AP8DAAQAAAAC/gH/AwAA/gX+Af8B/gAABgAA/wD/Af8A+QH/AgAB+QMAAP8CAAH/AAAA/gL+CP8A/wD/AQAA/gH0AP4A+AD/AP8BAAAAAgAA/QH9BPsAAAEAAQAAAAAAAwAKAAAABP8BAAf/AQAA+AD3AwABAAMAAAADAAAAAQABAAD8AP0AAAH/AAAB/wIAAvwBAAIABv8AAAIAAAAA/wAAAP8B/gAAAAAA/QAAAP8EAAIAA/4A/AD/AAAAAAD/AP8HAAEAAP4YAAcAAPsAAAIAAAAA/wH/AP8AAAMAAwAAAAEA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/slot.go
- weight: 1.00

