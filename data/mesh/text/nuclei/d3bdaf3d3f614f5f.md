# Slot: d3bdaf3d3f614f5f
## Domain
security/nuclei/low

## Invariant
Webalizer Xtended Statistics Exposed

## Context
tags: exposure, stats, webalizer, vuln
cwe: 
provenance: nuclei-templates/http/exposures/logs/webalizer-xtended-stats.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/usage/']

## Gate
- word part=body values=['<TITLE>Webalizer</TITLE>', 'SRC=menu.html'] cond=and
- status part=body values=[200] cond=or

## Embedding
AvcDBibxAQf18Af5BhMLHfwI8/IO/h/kCQr6+AXY++QE9AL28voHBA8Q6w34/gf9AgIg/wIQ/esW/wUJ9xTaFQQC9+v1AAb99hwV/wr7AA3/Avn0B/wGBhYE5voK/+7uEQwJbe0D/gAQCO/q/AMf+QnqDu0P+w4A9/YYEQMUDRH7A/3y+ATxARrpDQIE/QLd9x/4Effn9CDz9PwNBf8F/wPk9SwH4fUcC/P/Bff08vgDBAcBB+7rJvQC5AYQEfLq8goCFwH5/eQbCfkG6AT47xEC+gH9/OYDBBkUGPHt8oH3+g355f/9EBAUIfHRAPIM7fgGB/b3+w/1LgH78Pr59/cCA/MZ8vYACQLZGfL/8wPvABEFEQT04BTwExoHF/EAB/fwD+PwJwv+AhLm/AEQAfYIDAAY/gkZBPP35+UI9p8ACwX47BHsAP0FEP399hwGAgkF+f45FQP99Q0QAwADDxL0/gj4BvMABwH5CfgO+wsBBfb2DxIDBfH+9vgR7QMB

## Metadata
- source: marked
- severity: low
