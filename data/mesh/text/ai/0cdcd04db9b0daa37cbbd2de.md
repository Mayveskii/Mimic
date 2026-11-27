# Slot: 0cdcd04db9b0daa37cbbd2de
## Domain
ai

## Invariant
SPEED-METHODS.md — совокупность методов ускорения вывода (пополняемая сущность)

## Context
  направлений из диалога (вход=задача/решение в матрице, проекция на запросе, правило
  приёмлемости, кеш разрешён, spec-требования) — фиксируются в этом файле

## ТОЧКА ВХОДА 1 — ВХОД / РАССУЖДЕНИЕ (до генерации)

- ответ_уже_в_весах: известный ответ (приветствие, код-подстановка по смыслу, типовой
  блок) живёт в предзагруженных весах/экспертах в RAM; цель — вывести его на выход быстро
- чтение_наперёд: ответ не вычисляется полным путём, а считывается вперёд из матрицы,
  начиная с проекции после prefill (первый токен из lm_head над состоянием)
- магазин_nvme_ram: NVMe — store; в RAM нужное поднимается НАМЕРЕННО, по смыслу (что

## Embedding
AAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAD/AAAAAAMAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAD/AAAAAAAAAAAAAAAAAQAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAABAAD/AAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai/specs/002-colibri-speed-methods.md
- weight: 1.00

