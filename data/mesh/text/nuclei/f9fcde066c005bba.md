# Slot: f9fcde066c005bba
## Domain
security/nuclei/info

## Invariant
Symantec Data Loss Prevention Login Panel - Detect

## Context
tags: symantec, panel, login, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/symantec/symantec-dlp-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/ProtectManager/Logon']

## Gate
- word part=body values=['<title>Symantec Data Loss Prevention</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
5Qj/ABoEDgcA8gT+ChcGBf0ICP8HCAjy9xT/8vPU8+705xwG8P4E/gAY/gUDBx/2A/0eDg4lAQ8OBgMSBA3LEQwH+O/xF/fy6x4QDg7xBA4JGQn18/cMEAvmAP/4/ejiFQb1ewEB8QMH9Qf7AfIHAAvhAvH+FvcJ+fQs8wIJDRQLB/77AiARBxD38/QBDxTm5QbvC/HtESf67vIEI/8CAQ7m9C0D4QQLB+fsEv/a4u/3BQ0B9fryDQwE3fQRBNTv6vcFAQjy7O0eCPUe5QD/4Afy+AwIBOMIEh4TDQAM44Hx+QTv6/YC8gkMMPPi9gkW7/j39f749AYMOwIPC/wNA+oX+doU7fT7Bv7YDAIJBAUMFAwUGQf27gLp/QX9AeYT5eLrEu7/GvvmD//w8fEEBu4WB/Ep/A0bCAb16t8ZAZcTExbn9wv//u/9EPYO/Roc//QS/Pg7DAgBAgsNDfLqGf4IHwLr//byDOn9E98GAgkR/fj3BgMS+fH5AfATDwDw

## Metadata
- source: marked
- severity: info
