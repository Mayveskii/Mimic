# Slot: 0fea7a0dbbdcf299
## Domain
security/nuclei/critical

## Invariant
Product Input Fields for WooCommerce < 2.0.2 - Arbitrary File Upload to RCE

## Context
tags: cve, cve2026, wordpress, wp-plugin, woocommerce, product-input-fields-for-woocommerce, fileupload, rce, intrusive
cwe: CWE-434
provenance: nuclei-templates/http/cves/2026/CVE-2026-19089.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['PIF_CANARY_527_PHP'] cond=or
- status part=body values=[200] cond=or

## Embedding
7ef36Bnu8QvyCxL2D/36+xX64hQaAwby4Pn4++jDEfkABBz08vj+CggA9Pvx/wIL/QYTAQIA//sOBwUJBQXKJf4a8frzD/j4+xYgCQ/r/AkMD/LwDxAHBhIB89cV8u/6Dgfuf+b88eAUAuMDDP4AAQng7ALvD///CAkcBf/8GAwMGxAD9hUP9gQADgj1AgX38CLyDPH28jTuBuISHfP98Q328j3yyfwNCgfx9gzo9gUAERAL+xUGAgD+4/cNJ/b52v0JDfTvFtoOC/sI+vsFAAL3+QYH5d4g4xUQB+/xBITsCPTu7Av+7Q0nDunqBgoe5fwX9vjwBR4GLgX0/h4MCeEc7uwUBREGAf/jEP3t+fkJBgf5DSHvBArx8RTwDAsG7RTeGfrrJgMEAPrdAQD6AxcPD//59+gl+QHt3O8V7Z8DEx73BxDj9gfoAfj5Cf4H+SPr/AFLGgHu+g0QHfsGJvoI+RAG9fPuCeHu7+7/B/sFF/4D+AIPDO/5CRAFDR/9

## Metadata
- source: marked
- severity: critical
