# Slot: 3a0ccdb7dce2775b
## Domain
security/nuclei/info

## Invariant
Appwrite Login Panel - Detect

## Context
tags: panel, appwrite, detect, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/appwrite-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/images/favicon.png', '{{BaseURL}}/favicon.png']

## Gate
- dsl part=body values=['status_code==200 && ("-633108100" == mmh3(base64_py(body)))'] cond=or

## Embedding
5Qj7+QgDBwP49/8E/hgGCfMPBfcTBxfq8iP06/nV+Pjk9xYJ5/0C+BEL+AT++RYI8gEY9gEV8gUN/vYVBBDCIQf58e/tDPP49xkQEhPpEvQCAfwE+/kHBg7rBfD8/OPcDwn0fwAL+vkP+QP++v4EBgno++MNCvwL+usU6fcJCRwKEPj+BSMIESH2A/8HDv/r8QX4DO/1BSXk/P4BD/0JAAv89CEG2Q4R+/P2BvP05vT9ERUO/fP5HQ378OwOCNzu6gz7/Qny89suF+sV7Qnz8gX68xgLCNb/9Bwe/wLt54QCDQf/5/kAAAIPIgft7wEK6QUFAOz39hEMNAwG+vUEBOYODOQV+O/7/OjWDQgF/P4AFA8NCf4C7QL5BBIV/fYS6unvD/oCFwb1Bf74A/r8/ugZ9vApBPsQCQj96+8OBJAOESX49xn07vwJAPD+9igXBO4FB/8/EAr9/AkO//7uBfsPEf/v9+3mDe8JAuz5EAMLCALnERMXAgT8CfoTHwju

## Metadata
- source: marked
- severity: info
