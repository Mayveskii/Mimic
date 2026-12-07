# Slot: 48becdfdfe0e42df
## Domain
security/nuclei/critical

## Invariant
Prestashop AttributeWizardPro Module - Arbitrary File Upload

## Context
tags: prestashop, attributewizardpro, intrusive, file-upload, cve2018, cve, attribute_wizard_project, vkev, vuln
cwe: CWE-434
provenance: nuclei-templates/http/cves/2018/CVE-2018-10942.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_1 values=['{{filename}}'] cond=or
- word part=body_2 values=['{{randstr}}'] cond=or

## Embedding
1Ov68R/qCf3y/wvzBgUBERv2+PgX/wHo9f7+8frJEe349fz98wYB/wQM5vb++AEBAgAW9v0EAPMSAAMYAQXbCA4b9/PqCecR/Ccb/A0D+gz8D+n+DAkH/BP5AvweAwIIDwQDf+j7BvQQCPj9BQETBQngD/HyCfH0/PcaAvEHDBUBGvAA7wkSAAX0EAb7BfUBBx7rEA/68hrpBfkHBwEDBfzq/SHyygkTBfrr/gn3A/nzDBH8+gX5EPsH8AIPGfj93PcVCvQGCuIZBgEQ5P728/f/8+3/B9sQ3BwcGebwA4gG5+7/7/8D5P0lEPPx4xMW5PsF6vXj+RMBMg3/9AII+Ncd9/gKCgz1+A/cEfvwF/8IDgkIGxgHAQ7//h308/Mc9hDqHvH+Hf8A+wPlAQQDBhr+Bvj/9gMZCfT68A8Z65H7+gECAg/i+gP0+gLz+AwR9BvuBfhFFwL++BYQEvryHBcF/gz99vnp/gEGBNgBAvgBBxLk9gcWFv77Av4OEx33

## Metadata
- source: marked
- severity: critical
