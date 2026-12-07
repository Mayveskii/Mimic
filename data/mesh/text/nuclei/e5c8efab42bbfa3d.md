# Slot: e5c8efab42bbfa3d
## Domain
security/nuclei/medium

## Invariant
Advantech R-SeeNet - Cross-Site Scripting

## Context
tags: cve2021, cve, rseenet, xss, advantech, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2021/CVE-2021-21803.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/php/device_graph_page.php?is2sim=%22zlo%20onerror=alert(1)%20%22']

## Gate
- word part=body values=['"zlo onerror=alert(1) "', 'Device Status Graph'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
7/UB8h/x+Rj49BzzFQwX7/kSDRQSExPY8hr+6PLB+vH3+wUL+wP/A/z/8wHsAgL8APcDBgYC//ECCPL8AxC7IwEVAPD6+Av16RwLFAfv+e8HCwT6DwINGyD/+/MhBeX7GP/9f/sJ+QUN/+3sDQ76ABDmDPzyAgb0BfgU9fwdGiLgFPn9Cf8ADfwJD+r3/Bb4+xHvEu7hAybtA+QaEO8AAQDu8y4HygAMAvD97wLx7wEG/P0JDOf6DvsD/gwE9vHu7RAKFwb+BO4jDf/68f/66wTy8A4UANwB6hcb/vAb84H4AAj39fkGAgciI/7OAgwQ8Pb3/PX6AQ4ANP4J+AIGEewJCQgoAwb+/PneDfv0ABEL9AT3FgkB1gz4/x3/4foH/v/fHf/5FwEE8gjp/fIbA/8C+gUX7gQXAfX68vUT8pMBCATp+g/k4g3+EwcE9BUd/gYA9wBGBvb98Q4I/+n7EAEXFv3/GPv5Au38DPL7/xb1BQj2/AYIAPX0Aw7q/h/0

## Metadata
- source: marked
- severity: medium
