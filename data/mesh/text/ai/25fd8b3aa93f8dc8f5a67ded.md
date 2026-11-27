# Slot: 25fd8b3aa93f8dc8f5a67ded
## Domain
ai

## Invariant
intent.go

## Context
	"сводка", "mesh summary", "обзор mesh", "mesh overview",
	"наблюдение", "observe",
	"привет", "hello", "hi", "что умеешь", "help",
}

// repoRefInMsg проверяет наличие owner/repo паттерна в сообщении.
// Если есть — вопрос про протокол, не про систему GG.
func repoRefInMsg(lower string) bool {
	// Ищем паттерн word/word где ни одна часть не является служебной
	parts := strings.Fields(lower)
	for _, p := range parts {
		// Убираем знаки препинания
		p = strings.Trim(p, ".,;:!?—")
		if idx := strings.Index(p, "/"); idx > 0 && idx < len(p)-1 {
			owner := p[:idx]
			repo := p[idx+1:]
			// Исключаем пути файлов и URL
			if strings.ContainsAny(owner, ".\\") || strings.ContainsAny(repo, ".\\") {
				continue
			}
			// Минимум 2 символа с каждой стороны, не спец-слова
			if len(owner) >= 2 && len(repo) >= 2 {
				return true
			}
		}
	}
	return false
}

// Observe-only if message is very short AND matches observe (no action intent)

## Embedding
AP8BAAEAAAAAAAD/AAAAAAAAAP0A/wD/AAABAAEAAAAAAAAAAP8AAAAAAP8AAAL/AAAA/wAAAAAAAAAAAAAA/wAAAAAA/wAAAAAA/wAAAAAAAAAAAf8DAAAAAAAAAAD9AQAAAAD/AAAAAAAAAP8AAAD/AAABAAIAAAABAAAAAf8CAAEAAQAAAAL/AAAA/gD/AAAA/wAAAAABAAMAAAAC/wD/AAAAAAD9AQAA/wAAAQAAAAEAAAAAAAH/AAAJ/wAAAAAAAAL/AP8AAAAAAAAA/wH/AAAB/wAAAP4A/wAAAAACAAAAAAAA/wD/AAAAAAAAAAABAAAAAAABAAAAAAAAAAAAAQAAAAAAAAAAAAAAAf8BAAAAAAAAAAAAAAAA/QAAAAABAAD/AQAAAAEAAAAAAAIAAAAB/wIAAP8AAAEAAAAAAAAAAAAAAAAAAQABAAAAAwAAAAD/AAAAAAAAAAADAAMAAAAOAAEAAP0AAAH/AAAAAAD/AP8AAAAAAgABAAD/

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/intent.go
- weight: 1.00

