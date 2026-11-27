# Slot: 30af14b5bea3ca0b
## Domain
security/nuclei/high

## Invariant
WebTrees Exposed Installation

## Context
tags: misconfig, webtrees, install, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/webtrees-install.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Setup wizard for webtrees'] cond=or
- status part=body values=[200] cond=or

## Embedding
APP69izw3/4D+BDtFwoXGOwaAAEYDBPt7xD58AXfBOH7Dw8J8+r8/gn43goACQMJBvwXAfwCBQolEPkQBBTYBhYI//IQBPT+9BsUCggBEAH+AfP4BvP4ExgO9eQP+/MEDuXif/UIDQUE+uXyC/YQ7w/4EeQCAQEL/QQgAfkD/RH+B/AFCwcDBRv9F/8A+fH1+QjxJPMI6Bj1//gCBQQCBxMH8igT0QEBDvX+HwX+AeL8AAMKCvnzIAP34vYDBOj18+8LEAr//eUkEfz91wf15gb17BINBN0QBBgoEOvt74Ly+ATf9PL49w4QGPjbAfUT/fIO/PH56fn/Nx776QkA/uUGEf4SDfr//PbbEv/4ABb6/SEHGg/99QgIAA8JEe3++PfzEez0EgHl+g7n9Qb09fsR//ca7wQe/wD98Akk8pzwHw3w8hbpBOr1Eu7nBRoKEQAB/AQ7DvwD7RUPAwANBAkAARL5/fzxDO37/dkT/xP4Cfv4BQ4OBdXe9/r1CQD2

## Metadata
- source: marked
- severity: high
