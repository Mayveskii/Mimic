# Slot: 9bfbebeece15c344
## Domain
security/nuclei/low

## Invariant
WordPress Breadcrumb NavXT - Full Path Disclosure

## Context
tags: wordpress, wp, wp-plugin, fpd, breadcrumb-navxt, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/wordpress/wp-breadcrumb-navxt-fpd.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/breadcrumb-navxt/breadcrumb-navxt.php']

## Gate
- dsl part=body values=['contains_all(body, "Fatal error", "Uncaught Error:") || contains_all(body, "Warning:", "failed to open stream")', 'status_code == 200 || status_code == 500', 'contains(body, "breadcrumb-navxt")'] cond=and

## Embedding
+un8+AwN7gT48gT88/oOAQQY+/gV8Rf7+Q4F2vTQ6ekD6wwP9wYOAgv8/vka8gH3EPcLAfcBEgwgFAAUABfHJ/8L6/bhFP39FC0PA/38AfEHDubmBuoG8hD0CcwQAd758vv0f+QdBfoXBAf8CA8T7xHu5d4UBgwGFfUeCPYCFwwTEAEJDxL6CQjzGPL0BO8I7grY9gYN7ifr7+kRDQn7Cv32ADUI1AILBeHu+grkBAnpNBH6AuzqDgEB+OMFEvL66PH//AgHF/ULB/AL7OoCyhXz7xEE9wwB9BEZDejy6Y0ABgzy3QT85/Yo/vj+Bw0p7P0VDO/34B0JNiAZ+wsVCOMGD/vrDAH4BQLhHfT9ChsRDPgLFiL9Cuz4EPwTBfQG/vQAHd70Fw32Dg7pBPYH+gQcDfUW/O8T9QP36+gSDo3/EQfr/hvj5vrtF/v9FAMSDvwP/PI5FuX06f8A/PgIDwP7Ag8FBuz+FN77+eIPDxUSGPMHDRD198zuAfoQCgAC

## Metadata
- source: marked
- severity: low
