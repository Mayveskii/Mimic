# Slot: 36a2ae6c1bee1ce5
## Domain
security/nuclei/medium

## Invariant
WordPress Japanized for WooCommerce <2.5.5 - Cross-Site Scripting

## Context
tags: cve2023, cve, woocommerce-for-japan, wp, wpscan, wordpress, authenticated, xss, woocommerce, plugin, artisanworkshop, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2023/CVE-2023-0942.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(body_2, "<svg/onload=alert(document.domain)>") && contains(body_2, "woocommerce-for-japan")'] cond=and

## Embedding
7Of98g/67xj1Bhb9ExwL8AMC7QIOAgTq6AQL+P/M9PEHAxMO7vn/CwYI+f4K5wUB6wAS9RABCAEYB/kWAQfBH/sW/Oz5D/j8/hoJFwTxAPn7BQDvBAMCExIP8top++LrGv/wf/r6/OIZ/N37DAfyAhrl5fz7BxMNCvQaCPgOBhAMBQAD/xgJAf8LHfrxDP3p7RvtFvv7+CruAOYKHgEH8hX48C3/zwUZBPb3/gHr+wf+LQQK/Qr2AAv2+v4RGffl2gMeGOz+GN0mGPzz8wkR9/b26gsNCfER7SUTAOgC/IXuBBHt6QLxAwcPB/vxCggg5wX+BvTw9xILKgD/8AwDBckWCvb1BgwE/gPkEvPx9w4KBwP9FQ8A9ADw8gfuA/oH/R/uLAvvI/39BRLk6/cMDwsNDgEHA+0XD+va3ugI+6L7AxDx+QTe8QTwDf78FQwFDSH87flBHfXvAwgND939JgEK+/z5/fXoEOfy/e4DAwEICP388f4DAe7r/gcBARD1

## Metadata
- source: marked
- severity: medium
