# Slot: 8b1ac7aaf09fc73e
## Domain
security/nuclei/info

## Invariant
Veritas NetBackup OpsCenter Analytics Login - Detect

## Context
tags: panel, veritas, netbackup, opscenter, login, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/veritas-netbackup-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/opscenter/']

## Gate
- word part=body values=['<title>Veritas NetBackup OpsCenter Analytics'] cond=or
- status part=body values=[200] cond=or

## Embedding
6/0AAiMBDQL89AX5+hMMCfUQCfQE+AX1BSD49/bb+/T9/AoPCPwSAwb+/AQB/BsM8gU38gUT/gsL9AsN+gjHAAfs8fPyDQP78hIMDxH8AAoICwMB/PsABCAC/gkI8+zlDRT9fwEM+gUU+PYFBgoFBgLr/fMPD/3//PEh8gMPExcHFPn/7xQKEyD99Ar3DB/l5hH6CP7j+CjpDfcNCP0LBff78yIRyQUQBfD1E/fy9Pb1BAcHAeLqEfzy6PgF8djr6v8F+f718OYfDgMR6/H95wXpAQ4LEODxABYJA/oN4ozqBAXv7QgL+P4JJvjWAAcK8O/3B/zz/wATOAoKAgICBOEVAf0N7/PwEvjYEwEKCg/3EPoIHQgC7QLrDw0W8+EP8uPoFO8HIfj2Agb77vYTCOoNAvUS/AEPAw8B8+wTCJsP+Bf9DA7i9/cWAu0F+x0Y+/8QDfk2EgPz9PkMBvfvHfv+CfsD8vPsBvP8DeL6/P4GB/nsDQwU9v7m/PgGHwfl

## Metadata
- source: marked
- severity: info
