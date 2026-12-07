# Slot: 9fa677c3a3cbb5ae
## Domain
security/nuclei/medium

## Invariant
Opcache control Panel - Unauthenticated Access

## Context
tags: misconfig, opcache, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/unauth-opcache-control-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/ocp.php']

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(body, "Opcache Control Panel", "Reset", "Files")'] cond=and

## Embedding
APzzDhXrFQLpBA7iEAwPE+4MFfkP/Af79hb69/rJ6/P49goA5fsEBgb+8v4B/A8JCgAYGAUR/PoK9+8L9yTTHBYFF+L5B/P59BAuFgUE+/wBGfLwBPT7ABD+9v4V89/5IAv7ff0H/gQNCQoB9gQH/AniFwASAAMA/uwPAQUI/xcHFPj7Egb3AwMEH+/9Agjt/gzyHvvr8h33FPL4+hAC/gjz7y8J4/8SCPHy+vv9BfD8Af0EAOjtHQD58/gJENYE5Aj6/wrl9982FAcQ2Pj+6Bb+7v7qCd3tAAcUAQ35+IEO8Afv4voC7wYSJPv1/vkN3/b+B/3w9wYHLwX9/O4ME+oCBewcAgb5+vXmEQjyFgHmCBP8GwT38APuER4dBdn7AuXXHPvlLAP0/QL39+sLAwL/Cv0f9woa+PwH6+Mn85QJDgni9xfu5/sAE/b9Bx4DBAT2Cvw8Df/79QQF+AH9FP8NDQL0+PPoFg3wC9cDCRgACPv4LAYJBOgIBAATCvX3

## Metadata
- source: marked
- severity: medium
