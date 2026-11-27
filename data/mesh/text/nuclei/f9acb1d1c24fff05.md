# Slot: f9acb1d1c24fff05
## Domain
security/nuclei/critical

## Invariant
Cost Calculator Builder <= 3.2.15 - SQL Injection

## Context
tags: cve, cve2024, wordpress, wp, wp-plugin, sqli, cost-calculator-builder
cwe: CWE-89
provenance: nuclei-templates/http/cves/2024/CVE-2024-43144.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_any(body, "order_id", "success")', 'status_code == 200', 'duration>=8'] cond=and

## Embedding
69z7+wbmBwsF9gj+Cgv/8PfuBPoSAAXo6Qf//wDQAe4H6QcE5v7+EfwY9QcGBggPBgwP+AINEO8jFvgPABvJGPQW9/H3B/T1BgYl/v8EEf4DDfMACv8GFir49OIO8vQKFPTff/QE4/UDBeLo/vP7BxDY8gAJ8QwHB/QOFggFDBEKFw/64hoN8g78B/vv+/Tw7SvqFPbf+hnxA98cGATy7/L86yMD1/UX+P0AB+72BP33HRULCwjyBfv37/oVD/Du7gMDCAAIG+Mi/fMM5wYI8BDwAQkN8esR9x8QCOj8BI0A+ATm7ATy7hcLD/vrAP0S7/D7/vkG7QsOMwEF5xkJBvMOCu4O9QX2Bv/gGwH6/gUZ/wsXCBTn5Qnx+RrlDv4D7xnbH/XxHwf8CAHt+QYB8wEOCfsOEAwV+vfr4PgP5JsHCwv56wfl9+f+CPkXDfYA9A4L9vo2Ggb3CSggEt76J/4MCwUD+AnzEfAMBf4I/P79Cw0I+BMU+u8BAfUMAxvo

## Metadata
- source: marked
- severity: critical
