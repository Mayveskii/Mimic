# Slot: bd4e2e1a94baa1c0
## Domain
security/nuclei/high

## Invariant
MainWP Dashboard <= 3.1.2 - Stored Cross-Site Scripting

## Context
tags: cve, cve2016, mainwp, wordpress, xss, wp, wp-plugin, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2016/CVE-2016-15041.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', "compare_versions(version, '<= 3.1.2')"] cond=and
- word part=body_1 values=['MainWP', 'Setup Wizard', 'mwp_setup_purchase_username'] cond=and
- word part=body_3 values=[' onmouseover=alert(document.domain) x'] cond=or
- status part=body values=[200] cond=or

## Embedding
7+wH7xcC9xL2/g8EERD5+e0UAgYLDQjq7hIA8PfNBer7AA8GAwcKEwkB+AP58QL9+QQWA/gKAf4mDNoA/AO+FwQT/PLy/fX/CRkJDAHxAfn/DPr/BQAKEBz8/tcj9eb0IPj7f+4NAuoX9/Hl8gz8BwfgAdz0+QcTCvsS/AYKExcOCwX8Bxv+/wUJEPrxDfrm7SbnDgHz/SrsCe8OA/wLCfj6+ywDxgcKD/ryAPzq+gD9KAgH+QDlGwj6+/0IFvLt5PYME/j7EPYlFff/7wH7/g7y/QML/+/88RsPHesG/I33+Qno9AT77wYjEu/h/A0V6Pn7+vTw7hH/MwMN7Qb7D9kHBvcCAA32BAzbF+/46AX3Dv39FxL68wft+gf6+PQF9BfmHPPzHvX+AAfqA/7/BvESDgkR+/McAv/f6usMC6IDBxLs+QLl6v76Gv78BBQP/wUOAvc0HPX8/RQIDOf2GwMHBAgDDwH0AfL/9OcR/gX9Af31+BcJCer/Agz9Ehf6

## Metadata
- source: marked
- severity: high
