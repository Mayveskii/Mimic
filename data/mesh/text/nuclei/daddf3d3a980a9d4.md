# Slot: daddf3d3a980a9d4
## Domain
security/nuclei/high

## Invariant
UFIDA U8 CRM fillbacksetting.php - SQL Injection

## Context
tags: yonyou, u8-crm, sqli, vuln
cwe: CWE-89
provenance: nuclei-templates/http/vulnerabilities/yonyou/yonyou-u8-crm-tb-sqli.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=6', 'contains(body, "{\\"success\\":true}")', 'status_code == 200'] cond=and

## Embedding
8NUA/wX+AwT59PoG/fwH+u8N+/IY/wT4+BAE6gHNFQfp9xAL6eQFBQoE6vsI+gUCAwsO9vIWGe4cEAUJBBjHEvkHAOcCB+71+hcCCP/uCRwL/fPqC/H/DB0L/esTAugBBQ7lf+3z/u4MG/jsB/v++BT4/fAU/e0CC+oHFAL0BxgMCv0A8wXxBwXnD/YC8/D38yHsCvDp/Bf+/OoaDBEB+/Lx5hn63vwXAgH6DvH5BAEBAf8EAwj9Ffno9wMQ9t766u3+8iAODOwXEvcJ/QT53woAChoBCPkG/BYK/A0L9oYF7evk5gYC/REEEf4ABwYL8PP+9PcE7goJJhn09xIJCOgQ8vwLDgX4/vreKgL37AcJ9xIUJQv89AsKB/73A+L84gTyG+7nKPUHEf/x8fINEg8QBgUMHBAd+/789/wk95QDBxf69wjv2uwEDff3AgUJ8Q3+AQ8wGe4cBx4WCfsNDAkI/QT38vnpIO0GB+gL/BDxDgb2DgwKBfL6BgvtAgzx

## Metadata
- source: marked
- severity: high
