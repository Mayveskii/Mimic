# Slot: 5d4fa37eeda35eed
## Domain
security/nuclei/high

## Invariant
Magnolia CMS Default Login - Detect

## Context
tags: magnolia, default-login, vuln
cwe: CWE-200
provenance: nuclei-templates/http/default-logins/magnolia-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_3 values=['"changes":', '"resources":'] cond=and
- word part=header_3 values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
6+wB/C0EDv4B8RILByIZ+wQc+OUFCQr1CxQIAevPAeT9+Qf++PoN+RX57Pn5/Ssb+AIo/gQf/RAN+vEa+A3EEQD45QH5Dv3s7SATFgsAFwzp+Pnv/hED/RTt/N0K9+b4EQXwfQUR8wEY8/PtEPcN+gDl/uEMChMOBesX4fkEBBABCfkO9hD7FSTh+wHt+gDv6AHpBAX/EyDhCQQPDwUY+QD0BCMW1QIL7/P2Ff/q+/QF+fcY6wbvHfgD/v0G+Oz4+vMD7ffu9fIaFOEK9hfpAhXt+Q4d88r8/hoYBesO24HyAQP35PwD/wASJ/3Z+hAB6v0IEPUC9wcbJhsJ4gP0Eu8OEOUaCgELE/jgFvnzCgr+BS/qDQP36fTzGAcCAO0W7ObzC+b6DP7wBgf88/4C/vQQ9ewr+PodAQ3x8O4UB6ALF//5AQ7l5fYODf4TAx4JDAP5API6D/X//wkHExH3EA0RBvni+PHfAfHdAtUbBPsBCQX8ExUtDO30+wsGI/nx

## Metadata
- source: marked
- severity: high
