# Slot: dcdd09ba64fd90f5
## Domain
security/nuclei/critical

## Invariant
Kentico Xperience 13 CMS - Staging Service Authentication Bypass (WT-2025-0006)

## Context
tags: cve, cve2025, kentico, stag, auth-bypass, xperience13, kev, vkev, vuln
cwe: CWE-287
provenance: nuclei-templates/http/cves/2025/CVE-2025-2747.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['{{rand}}', '<wsa:Action>'] cond=and
- word part=body values=['Site not running', 'SyncServer.ErrorLicense', 'SyncServer.ErrorServiceNotEnabled', 'Staging service is not enabled on this server', 'Staging does not work with blank password', 'Missing X509 certificate token', 'The security token could not be authenticated or authorized'] cond=or
- word part=content_type values=['text/xml'] cond=or

## Embedding
8vgR9Av+AxruDwP0DvgD7/sBBgoI/gXx9RUR9wLHBvAG+w//BQf1FwwD7v4K7v8KDgMU+fwiBf4KCQ38CP/OFvcICOHy/fn/7SQUFAP79gvm/PQD7f/xDgr87u8J+On0Duz8fxEF7egl/vXsIfwM9yPzBRL9Cf0SCAMTCgcMFhr+Cv/++Q8GAwD2/O4DCQP4ChDtC/He+CH6AvoLAiH6EBH15jAC1A0J8vwI9gD2BfsIEPb99P/sC/YDBhMI+/T6BAAKAvEEB+cnFvID9xf1+wHu8PoHBPgF/A7/+vwc8o/88wXkAvIAD/gcH932CwYF+wAE///o+AEJL/0P5f8PAuocCAwIFfrp+ev7AfEEGQH1BQoKDRX08Pf7AwwG+O4H/QnpKu7wFfbzA//4BfrvA/gA9QIG/AoJ6+0IA/MXBaXxBw3y8grY4Pf2C/EHAQcO/g0I8eczCvL6BxoF//XzEAEFBgD7BvvzBgPyENkT8BD+G/f4/hMWC+n3D/XxEQz8

## Metadata
- source: marked
- severity: critical
