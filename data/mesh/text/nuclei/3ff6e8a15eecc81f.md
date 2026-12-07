# Slot: 3ff6e8a15eecc81f
## Domain
security/nuclei/info

## Invariant
BodyBuilding.com User Name Information - Detect

## Context
tags: osint, osint-health, bodybuildingcom, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/bodybuildingcom.yaml

## Actions
- mimic:http_request method=GET paths=['http://api.bodybuilding.com/api-proxy/bbc/get?slug={{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['username'] cond=or

## Embedding
6voFCh33Egj78gfg/Q8PChAC/wP/DgYDAwL5APbe+/4K/Qv68g38FA8CABATKREFBh8U/Q0hDgQQD/4A+RvKF+kE+vn4CBYE+g0DBQ/6AgTnCALd8vgGDg4N7fj7C/n4BQnpf/cQ8Acd9eX5/PkVBvLuAwUN+gbz9v4k/Pz+DhwKCx0M5f0EBRfu+gIM/wnf6BQBC/XxCAviAOwCI+/87/349RMTyvASFfD8/gAJBf7xBRAKDfH98QYE7O4pEur66Qfz8wkF/vMbCgwE8v326Bn2AAD5+/P3BAwL+fcB85AC/BHo3wD1BA8QEd3h/BES5v/xAALt+voCMCQC+QL28uUMB/L2Efj09gTtAfP97wwHGhIJHwLy2AP5AQgBA+0N7+f5DeUBEgH6Dgfz7Ab99fkOE/0BBfsU+wsG8u0a+5UEDxz69Rjz+/0XAfkH7xkM+f8JAQE4CwIGBQ4ADO7+Bvn8IArw+gT37uAFCfL+/gj/+PL9BAj9DPj87PYZ9g/o

## Metadata
- source: marked
- severity: info
