# Slot: bebe5687bdfeb90f
## Domain
security/nuclei/critical

## Invariant
Hikvision iSecure Center - File Upload

## Context
tags: fileupload, iot, hikvision, intrusive, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/hikvision/hikvision-js-files-upload.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(body_2, "{{payload}}")'] cond=and

## Embedding
9enx8x/6AAnnEQr4BAADBBX18wgJ+Abm+Pb1/+7L6+v59gzoAPkK+AsH6fn6+Qf3+/oV/AECCfUYCwgK+BHeBQb+/e3v7/0F/BoJ9xD16gAEDO8AAv33CAYB8/YJ9u33BAbkf+sBCfwN9AfyCAkJ/QEAB/YNEPb/CgcYAf0EABoXBPMJCvcAFAzvDvH+BQv3ExrwEgzq+Qzi9Af2/v38C/v+6SgB4wcOBA7tCxj5+ev2B/sH9ff2DRAK/QEIB/EK7PUECgIHA+AoH/oL4v/25vbt+wEH/97//BQDBf0F7Y7/6vP06gf79u0jEuTXDPoC8QMLAPbq6hQOKBAQ8wwXA+QJ+v8UCxH4A/LfHgToGAzzDgj7HiUF5xELGCANE/MX9/sDEQH+MAH6Bxz37f4JBgoGAAgM8Agh9AgD8/Mg+pz4CgT7/xzs6wbuDPb2/gIH/Bj+CR5HAO76+SgEAuYR+g4IAgr5AgbyBvP4B/T6Ewns+vAF+wcNDe7j/xUIEArk

## Metadata
- source: marked
- severity: critical
