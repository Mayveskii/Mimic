# Slot: fba6a273b4eb3acc
## Domain
security/nuclei/high

## Invariant
WordPress WPSmartContracts <1.3.12 - SQL Injection

## Context
tags: time-based-sqli, cve, cve2022, wp-smart-contracts, wpscan, wp-plugin, sqli, wordpress, wp, authenticated, wpsmartcontracts, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2022/CVE-2022-3768.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration_2>=7', 'status_code_2 == 200', 'contains(content_type_2, "text/html")', 'contains(body_2, "Batch Mint NFTs")'] cond=and

## Embedding
5doB+wjoEPr0+hAOEAbt8wEA+goW+vTy6gEE7PXT/uTr/xYH9vv/DQYE5QkF5Qj9/gsJAxAeA/ARDPoMCBDCHfoUA/TyCPT5Bw0RCf4ACgUEEwTy+/YD/yMK+tYH6O30Efn4f+4F6PoMAenj/QII/Rfj/vcCAgkj//ARFggTExIKFQsF7gsK+wILGfjp+wDp/TD7EfYI6hzzCNsPHgT09wIH7DH+xgsGBPr5BQLo8gLpCQ4Q+QnzCQD79wEXIPXc3v4RAvwIEOYnAPYY9Az39gDyABUD/PMI5i0MF+oYEogN8grr4f3z+BQZFfvfDwkQ4/379vDq7RQGNAn55woJBeYPAfH/CAXtARDlGfULAwkJBAX7FAr49wTkCgL7/gQE/R3rHgHpN/3zBQnp9fj6CAkSD/YRGQceBvby3+oW6pQREATw7Qfb8eH3EvITBAcH9AMB/fY7KQL+CxMbEfP8HgMFFgQB7wHnEvX9Au4A7wUR/QID6/8THOP5EPzz/RDr

## Metadata
- source: marked
- severity: high
