# Slot: 4b951bec5bdabdc9
## Domain
security/nuclei/info

## Invariant
Teespring User Name Information - Detect

## Context
tags: osint, osint-business, teespring, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/teespring.yaml

## Actions
- mimic:http_request method=GET paths=['https://commerce.teespring.com/v1/stores?slug={{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['sellerToken'] cond=or

## Embedding
9/L1/CXvIAz48ArjAgQIF/z/+vANEgLy8hz77fLWCfn6AxcE9AADDBT4/hb+IQgE9xgXCv4fDPoKGPoL+wnJHPAF8v3tChcE8CsEBBLwFg3zFQPm7vL8CA8A9fkBBurzDwvsf/f78/gYAN73+wgTBQT1/voI/P/sAQIh/fwZGhf7IRMD8QcACRj09vgG9vz06RH7BPny/RHc9O0GKv78C/z8ASgCwfAaFfPzAPgE/gX2AwIE/PMH7gQO7PAc+Ojw+P39AxQKAfUdE/8P7AcM7gfcBAn4B+v6/RAJBfQD54Pw+gbp3vkGAw8UCM3cDxgH8wID9fbq+vD6NhUECwD27fIOE/QMD/f+BgLjCvH/5wsEEBYOFfzs7f8B9QkB9vUG9Ob7CeUAHgnq/wf25Q7u/gEmBOweCP4Z9AL6/vIbAI4QHg70/yzw+vMI/vgG9RsK/PQMCvRJCAcEARQcEwr/CfYKD/397Af788XrDfQQBvwI/gjrCw4F/Ajr6/sLARPp

## Metadata
- source: marked
- severity: info
