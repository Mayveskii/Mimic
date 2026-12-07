# Slot: 154defd9aafa4eea
## Domain
security/nuclei/critical

## Invariant
VMware Horizon - JNDI Remote Code Execution (Apache Log4j)

## Context
tags: cve, cve2021, rce, jndi, log4j, horizon, vmware, oast, kev, vuln
cwe: CWE-77, CWE-502
provenance: nuclei-templates/http/vulnerabilities/vmware/vmware-horizon-log4j-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- regex part=interactsh_request values=['([a-zA-Z0-9\\.\\-]+)\\.([a-z0-9]+)\\.([a-z0-9]+)\\.\\w+'] cond=or

## Embedding
/AMC8Bv//iHx8vwLBAscBfQGCAUOABLp9x32+fjN/vMJD/wU+QcNBQz47vz66fsKDPkI7foHE/P8EO4MBgzEDPr8C+7yDO0UAgEBC/jzA/3u9/rxAg78IDEP+fkC8d//F/39f/T66QQa//HxE/38DRP4BOEeCvL5AgQe9hgJExsA7v0DAvr9AQz1/fXn//8C+xz9/fDyBhz3CPUQEBL1+AHtBkAA1gARD/31+gnd/Pn9FfQG9OL5AwH65v8A7OLg5xMU/QQABuoiJgoH4vb66u0F8gQM/d8N8yQICOoL9ob7BOrf+AHz/vEmAfnaDgUU/uIC+/H8CwAnMvwf9hAGD9gGCAUP//T38wzWCd/79xr3EQ0EFA31+/v7Bg39+PIU6x0AKOPxMAP3EPfvCxgQCvkPFv0T9vYU6vYC/PQO/pvrDwz1CBLZ2BYDD/QAGBsd6BHq/BIrC/4Y9hwaCPMDIg8E+wQHEPX5EATtBf8C9AHn/Pj2Ag0PCurx+wLrEP/s

## Metadata
- source: marked
- severity: critical
