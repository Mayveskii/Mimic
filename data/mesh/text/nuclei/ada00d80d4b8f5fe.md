# Slot: ada00d80d4b8f5fe
## Domain
security/nuclei/low

## Invariant
Apache Struts setup in Debug-Mode

## Context
tags: logs, struts, apache, exposure, setup, vuln
cwe: 
provenance: nuclei-templates/http/exposures/logs/struts-debug-mode.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<debug>', '<struts.actionMapping>'] cond=and

## Embedding
+v0A/Bz58AX38/33CRoVFvcJA/MHDxXp9w0JAwnZCOf/8PX+/fQB+gUO+vzt/hX++wIP+QT/B/sOAgH+9Q3aC/4JB/8MDvz7+CcV/gX/CQIB+vkM+wcM+gIK9ewGA/H9Bf0Jf/MHAAQI/OvqA/8Z8wPjC+4HCPntF/gK+wECDQ8T+fj69/fuBg/5Cwf/+gjp7wrsD/Hk+SHwAO0E8QYG9O/z+xcD6vYRCgMAEfvn9A8RDf4eG+3yEADu0Qn/AfP2+P//DQcL+/AiI/QM4wX88v3z3xYVBeMD/gIOHPn5+5UJ//n08fsBAwQqDwC/GPgU7/UXBvH99Sb/MhUE6P/3+O4FBv0LHfoJC/vdIuwD/xbwCwrzFfz35vgMAgsNAfAM9fzmEvb4Gvr//v3x9gP/+/AMBvkk8+wf/uwJ6u8H9qwEDwXy9xPd//oJDf70FR/4AQvpAf01DQYMABUADgz2FQj+8v70DgHlEf0LC9z9+hABCg74DwIKCffs9QoQBgP5

## Metadata
- source: marked
- severity: low
