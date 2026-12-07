# Slot: e9acfaabe4288d2c
## Domain
security/nuclei/info

## Invariant
Project Insight Login Panel - Detect

## Context
tags: panel, edb, helpproject, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/project-insight-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/auth/login']

## Gate
- word part=body values=['<title>Project Insight - Login</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
8Qj+9yAAB/3x9gTvABkRDOoRCvkJBRPy9STy4QDTBQD7ACME6wMK9xEFA/gM+RUM8fIZ/gcK+Q8A+v8JBA/JFQ8G+un3Cwj9+xAYERHwE/sBFvT1Df/4FQz78/f3A/XrGfvxf/0QAfoG+f0BA/kE/QLr//IADPL3+vcV6+kMAhT+Dv36+xT+CB/8+/kUBgvl1gn1BO/wBCTv/ggIEQIECQv1AB4M2gT6/u7vGvv68vf9DgIM/ub1Efv59e4KAeID8hgK+QLt7vEdGvUZ8wP17A/s6hAOCt/8BhgQCvvw64kB/Ajk4f7q+g0dJgDe9gIU3PfyBfrx+AcUKQf+/vgHFOAQ+/Ed+/T3//XcBwQN/QgEDRADCvcH6gTxCAoR+fQP7Oj6HfEFG/77+fj3+vkM/+cG/v4i8gATEBP77eYbAJ8iFQvlBBPx+OELCPX78CAX/vsMAPxCEgbx/wUHB/72D/oMFArr8vzzG+z9Den6APnwCwf9ExEYCf3wA/QRGv/y

## Metadata
- source: marked
- severity: info
