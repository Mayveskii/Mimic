# Slot: 0add4dfb59ca69ea
## Domain
security/nuclei/info

## Invariant
Kanboard Login Panel - Detect

## Context
tags: panel, kanboard, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/kanboard-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['/?controller=UserAjaxController&amp;action=status'] cond=or
- status part=body values=[200] cond=or

## Embedding
5wUK+hj9DwXx+PvzCyQSA+0PB/EOARHq9RH84g/RDe8B+BMI6/4O8gkE/fkS/CIIAvwj+g0SCAwH8wUSBR3MKAMK/uv9FAAAARcXBAvyAv/1DAHv+PnxBQvz/vn9/+LhBf33fgcO/QAE+vr4Au4J/QXrBvMGCAkH8/Ea7PcHBxoPAOz5BSEKCyT++/YMDhTx5fnwA/X8CCrtBQH3EgESARLz8iQL5A4M+OP6GPUA6/n5IAoE/uHkGA778fEOAN347w0G8QHx++gdHPcY7gf26A7g9wQKD9z8+SMUDP3v54EEAw7v6/f7AgMLJQDY/gEV4wXvBPH6+AYONhUV/vH+B+ocCeog+N/s/fPZD/kNBBjxEAwHFgEB7v7uERUK5vQM9OH7He0LGAH+CwTx+wEQ9+kUAPYgAwEVCQIH6+oaA4wRCxroABHp6uUAB+76/iIh7voFBPtADAzvCwELBf/tCvYLFvvj9fLsFeX5BuL58f/3CwPqFB0YAPLyBvUFDwTw

## Metadata
- source: marked
- severity: info
