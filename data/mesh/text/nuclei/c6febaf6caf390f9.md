# Slot: c6febaf6caf390f9
## Domain
security/nuclei/critical

## Invariant
Chamilo LMS <= v1.11.20 Unauthenticated Command Injection

## Context
tags: cve2023, cve, chamilo, unauth, cmd, rce, vkev, vuln
cwe: CWE-78
provenance: nuclei-templates/http/cves/2023/CVE-2023-3368.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/main/webservices/additional_webservices.php']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['wsConvertPptResponse'] cond=or
- word part=interactsh_protocol values=['http'] cond=or

## Embedding
7ur29wvhDQH4BRL3FPwD+vcEAPwD/ggD8RP6CP3CDPQE6QEM8wDsCBEJ/AD35AUPEgMDAwwN/fMC+/0KBAbSEAUKCOz5B/z/9g8VEvX++AH99/z/AwP/ExD/+vYf/eX9DADrf+z35ukTD/HuAQ78CA7vAvUXCfQEAOoS9Bb6BBwBC/sP/wYD+wbrF/nv/fv59gXoEur0+R31FvcFExL0CPrj/DHu5/oR/v319QPz+gP+CfoQ8wP2IAz88P4FCucM/gH/C/z2EO0XFQYE5fj09QoN+AoL/OkT/gMT+vcM+Z0S//ry5gUGAg0KCuf59gEX7PsL/AP9AQANIA7z9wgICukFCfwEGA759QDnEgXyAQgA/wf5AAcB7gT+/xUE/OoA7wHoKPoLJgr3Dfj7Cu8EBw3+C/0K8AwR9gjw8vMa8qzvBwkC+xXe2gj1EvwMBAgN8gPqBPkwC/cM+A0EAvYPFgcRDQYE+APlDAcB9+4L/Qz4/vb7ExQDAfUDBQcAHQTl

## Metadata
- source: marked
- severity: critical
