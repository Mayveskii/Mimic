# Slot: 6fadcfbfebde5835
## Domain
security/nuclei/medium

## Invariant
Lantronix SecureLinx Spider (SLS) 2.2+ - Cross-Site Scripting

## Context
tags: cve, cve2018, lantronix, securelinx, sls, xss, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2018/CVE-2018-10383.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_any(body, "<title>Lantronix", "Lantronix, Inc")'] cond=or
- dsl part=body values=['contains(body, "><style onload=\\"alert(document.domain)\\">")', 'status_code == 200'] cond=and

## Embedding
5+j77Bv18QX1CQT+GQsM8/kUBgYDAhTq8x8G//7N9PL5/wL+8QgIEg0EAREE5/sAAPcWDQwL8vsL/PkYAhDQGP8X7Ob5+/sG/hoTFQnf/wD6BvYHBwcKCB0QBvce8/f2GQv1f/ID+AYk+P7u7gMTChTiDfb7/g8TAQgc+hERCx73Fg7+BvX+HPURDv/6/Q7oDxLvBuXp/hjnC+oFBQTyCwnzBSgKz/4X//3pAPff4/gGAAcH8f3yFPEJ5Pv+/+j+8gwQD/MB9/M7DAL/8QYL4PIJ7xMP/9sD+RkEAvUP6JX89/7y5wf48AQbHPjX7xUT3QAG+e387QwIMQ375/4AD/sNBxAOBAf88vznB/X/8w4FDBMPFBYD8foE/Ab69OQO+/7oHff7LQICBgr3CfIUAvEDAPf77QoWCffw4/b6+Zf4Dw3y9wzU2hQNFgj7/wkc8w4A9QFDHQIB8RUJA+bv9Q35C/T5AQfv//kGBuD7BxTz+An39wr5Bev1/gj/CRP3

## Metadata
- source: marked
- severity: medium
