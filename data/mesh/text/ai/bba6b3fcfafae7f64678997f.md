# Slot: bba6b3fcfafae7f64678997f
## Domain
ai

## Invariant
SPEED-METHODS.md — совокупность методов ускорения вывода (пополняемая сущность)

## Context
- не приписывать владельцу формулировки ассистента (пул, доноры, бит-в-бит, гейты)

## TEST FLOW (полный, 2026-11-26)

Стенд: живой qwen36 в colibri (порт 8000), одинаковый промпт, прогон до/после механизма + известный смысл.

Запросы (3 класса, по примерам владельца):
- известная_сущность: типовое приветствие / короткий типовой ответ
- известный_блок: «резюмируй изменения Nginx 1.25/1.26 в секции» — в весах есть готовый ответ
- задача_с_решением: числовой ряд (правило, десятки токенов)

Flow (все механизмы сразу):
1. вход_смысл: токенизация → prefill → в состоянии смысл запроса = смысл решения;
   считается один раз

## Embedding
AAAAAAAAAP8AAAAAAAAAAAAAAP4AAAAAAAAAAAAAAAAAAAAAAAAB/wAAAP8AAAD/AAAAAAAAAAAAAAAAAQAAAAEAAQAAAAD/AAAA/wD+AAAAAAD/AQAAAAD9AAAA/gAAAQAAAAD+AAAAAAAAAAAAAAAAAAAAAAAAAAAAAAD/AP8AAAAAAAAAAAAAAQAAAAAAAAAAAAD+AQAAAAAAAAAAAAAAAAAAAAAAAAAA/wAAAAAB/wAAAf8AAAAAAAAAAAAAAAAB/wD/AQAAAAAAAAAAAAAAAQAA/wD+AAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAQAAAAAAAAAA/wD/AAAAAAAAAAAAAAAAAAAAAAAAAAAA/wAAAAABAAAAAAAAAAAAAP8A/wAAAQAAAAAAAQAAAAD/AAAA/wAAAAAAAAAAAAAAAAEAAAAA/wAAAAAAAAAAAAAAAAAAAAAAAAAAAAAIAAAAAP8AAAEAAAAA/wAAAAAA/wAAAQAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai/specs/002-colibri-speed-methods.md
- weight: 1.00

