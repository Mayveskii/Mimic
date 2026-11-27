# Slot: fcadb5dac2f730975d91ca3d
## Domain
ai

## Invariant
AGENTS.md — проект резюме Артемия Майвеского

## Context
    plan→approve→apply→verify, health checks, снапшоты, runbooks, inventory
    (Bash/Python). Санитизирован: реальный IP гипервизора → 10.0.0.21,
    остальные адреса → 10.0.0.x; реальные имена VM/LXC и пути хранилищ
    обезличены; секреты только в .env (не коммитится).
  - `projects/stacktrace/` — санитизированный клон, опубликован как
    github.com/Mayveskii/stacktrace (публичный с 2026-07-25). Self-hosted DMS
    с AI-ассистентом: RAG по документам (Qdrant + sentence-transformers +
    LLM gateway), OCR-пайплайн Tesseract/Celery, Collabora Online (WOPI),
    FTE-аналитика из Bitrix24 (FastAPI/PostgreSQL/Redis/Next.js/Docker).
    Санитизирован: портал Б24 → your-portal.bitrix24.ru, IP → 10.0.0.x/10.0.1.x,
    webhook/API-токены → CHANGE_ME/плейсхолдеры, реальные env удалены
    (.env.example). SSL-ключ в ssl/ перегенерирован (самоподписанный, CN=10.0.0.10).

## Embedding
Af8AAAEAAQAAAAAAAP8B/wD/Av8AAAEAAAAAAAAAAP8BAAEAAQAA/wL/AAABAAAAAP8AAAAAAAAAAAD/AAABAAAAAAAA/wD/AAABAAAAAAACAAAAAAABAAAAAwABAAEAAQABAAAAAQAAAAEAAP4AAAAAAAAAAAD/AAABAAAAAP4AAAEAAQAA/wAAAQAAAAAAAP4AAAAAAQAAAAAAAAAB/gEAAAAAAAAAAAAAAAD/AAAAAAIAAQAAAAT9AAAA/wH/AQAAAAP/AAAAAAAAAP4A/wAAAAABAAAAAgAA/QUAAAAAAAAAAAAA/gEAAAAA/wD/AP8AAAAAAAABAAAAAAAAAAAAAP8BAAEAAQABAAAAAAABAAAAAAAB/wEAAAAAAAEAAAAAAAEAAAAAAAAAAv4A+wAAAAAAAAIAAAAB/wAAAQACAAAABAAAAAAAAAABAAEAAAAAAAIAAAAAAAD/AAAC/wAAAf8TAAH/AAAAAAIAAAAA/wD/AP4BAAAAAAAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/projects/AGENTS_maevskii.md
- weight: 1.00

