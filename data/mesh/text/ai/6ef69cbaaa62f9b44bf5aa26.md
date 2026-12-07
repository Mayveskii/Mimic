# Slot: 6ef69cbaaa62f9b44bf5aa26
## Domain
ai

## Invariant
quality_matrix.go

## Context
		s += "## Weaknesses\n\n"
		for _, w := range v.Weaknesses {
			s += fmt.Sprintf("- %s\n", w)
		}
		s += "\n"
	}

	if len(v.Recommendations) > 0 {
		s += "## Recommendations\n\n"
		for _, r := range v.Recommendations {
			s += fmt.Sprintf("- %s\n", r)
		}
		s += "\n"
	}

	return s
}

// --- helpers ---

func clampScore(score int) int {
	if score < 0 {
		return 0
	}
	if score > 10000 {
		return 10000
	}
	return score
}

// appendTrend добавляет значение в трейл, сохраняя не более 20 точек.
func appendTrend(axis *QualityAxis, value int) {
	axis.Trend = append(axis.Trend, value)
	if len(axis.Trend) > 20 {
		axis.Trend = axis.Trend[len(axis.Trend)-20:]
	}
}

// SaveMatrix сохраняет матрицу на диск для восстановления после рестарта.
func (qm *QualityMatrix) SaveMatrix(dataDir string) error {
	qm.mu.RLock()
	defer qm.mu.RUnlock()

	path := filepath.Join(dataDir, "quality_matrix.json")
	data, err := json.MarshalIndent(qm, "", "  ")
	if err != nil {
		return err
	}
	return os.WriteFile(path, data, 0644)
}


## Embedding
AAAAAAAAA/0DAAAAAAAAAAMAAPwA/gAAAAAAAAAAAPwAAAAAAAAC/gAAAQACAAAAAP0AAAAAAAAEAAMAAAAAAAAAAgAAAAAAAPsAAAAAAAADAAAAAwAA/QIAAwAAAAMAAAAHAAIAAgACAAAAAAACAAAAAgAAAAIAAAAAAAAAAAAAAAcAAv4AAAD9BP4AAAAABAAA/gAAAAAA/QAAAv0CAAAAAAAAAAD9AgAA/QAAAgAA+QAAAgACAAD9AAAAAAAAAAAA/QAAAAAA+AAAAgAA/QD+AAAAAAAAAP4AAAD+AAAAAAAAAAAAAAIABf0AAAAAAAACAAAAAgAAAAD+AAADAAAAAAAAAAIAAAAAAAL9AP0A/QAAAAAAAAAAAAAC/QAAAAAAAAD+AAAA/gMAAAAC/wD+AP0AAAAAAAAAAAT9AP4AAAL+AP4AAAAAAgACAAAAAwAFAAAAAwAAAAAAAAAFAAAAAP4YAAP9APwAAAMAAgAAAAAAAAAAAAAAAAAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/quality_matrix.go
- weight: 1.50

