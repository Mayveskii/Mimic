# Slot: 1c9b2f8bfeb689ba
## Domain
security/nuclei/info

## Invariant
Laravel Login - Panel Detection

## Context
tags: laravel, login, panel
cwe: 
provenance: nuclei-templates/http/exposed-panels/laravel-login-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/admin/login', '{{BaseURL}}/authentication/login', '{{BaseURL}}/login']

## Gate
- word part=body values=['content="Laravel"', 'Laravel Login'] cond=or
- status part=body values=[200] cond=or

## Embedding
+gT+AiYK/REK7PMF+R8SD/on/ub+DAr0+Ajr//3XDPX48Rb/5/AO9B8J7//3/RcP9/4yCQAKAAwO9P0a/BW9FgwB//fvEf7t+CIiEAfoBAoABPDy/v7+BQn26PUIA+DlEQLzeQYGDPMJ/e7uBAQLBQri+uAPGP//9+Um7AMDECAQGvQGBhcFABv2BgL5Dxbp4/brD+/5DT3vCvX8D/wJDQTuBS8J2AsDBubvBvTz9fQIEwAK/t/oGhEB3fgZBdTy0QIB+Q7o8OgkIf4N5AcI8gn48g0OD9oC/BQZDP7154H+Chbd3ff+9A4LHvzd8w0R8fbzCvD68QgNNxT3+vfoCOwo+vIM+PgBAvLZEQMD+QvzHA8BCfwC8frsFg0YBN8V7NzoGvX8IBHzGAn59wIM/eYS/PEm+AEcCAz93uQSA5MUGB329Rzx9uEPF/cB+x4M+gED9ehDAQH+/vsS/vMBFgkACwrj9OrgGvUBA9MIBxEHE+/uGRUL+/fx+/EYGwrr

## Metadata
- source: marked
- severity: info
