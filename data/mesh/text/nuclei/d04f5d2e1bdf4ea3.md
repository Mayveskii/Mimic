# Slot: d04f5d2e1bdf4ea3
## Domain
security/nuclei/medium

## Invariant
Openemr < 7.0.0.1 - Cross-Site Scripting

## Context
tags: cve, cve2022, xss, openemr, authenticated, huntr, open-emr, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2022/CVE-2022-2733.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<img src=a onerror=alert(document.cookie)>', 'pricelevel'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
6PX8/xn28gbz/hTrBgoLAPYRBQEBAw7r7hYC6f/P+vIF/wQO/wUCCAwB8QLu//4FBPoF+/gJ/O0I/vIF/gnVIQQC/PLrAgIC9RMCFQDuBfnzA/z5AwgCEBb/7+snBOIDGA34f/EP9PYg/+ryAwUD9xnd//n//woGAgAE/ggNCxj0Bv0C+wn/EQQRDP/7/ATn9gP3B/LnACfuA/gHBv35AgLv+Cz+2PgJBgIB/gLnBfwJC/kI+vfwHv/+8QMAB/vo/QQMAfkLBuwvFgkR9AIQ8AUA8wMVBeXx9QgGBeAB75Dv/BDw/AL5AwwVF/ra+wgK5PcWD/T5BQgCLgUM/f4MEtoNBgUTExL1AP7rCfr4+QX9BQ8HFgH48QL8/RH25egQABnzH+/4HvwKAQ/p/v8VCfr//QEJ7woO//r35/AGBqv2Cg33/w/Z6ggFB/4P/RIa8QAE+/43DgID/QoB/f30GQwACgQCD/jpCfv++u8ICAb2/vvr+gYRCuz29wkRCA7u

## Metadata
- source: marked
- severity: medium
