# Slot: 8d8e3f7c93aa5efe
## Domain
security/nuclei/medium

## Invariant
Docker Registry Listing

## Context
tags: misconfig, docker, devops, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/docker-registry.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/v2/_catalog']

## Gate
- word part=body values=['"repositories":'] cond=or
- word part=header values=['application/json'] cond=or

## Embedding
/ugB9x7r9Ajx7APvGgQEDO4bEOsRDQvz5xkA8QLZBPACCxv98fb29RcC7BADGQAJCvQEB/AFDQwkDAEHDQnDFAb8/+v09AT/+CwVBw0GBw4DB/btAO0AFSAF9PIe/uwLCeneevkR/Qga+OnoFPwDAiLkC+ICDwD98/AXDfoHAQz0CfELAAIN/hLlGAbx+u/6+hPvH/4C7xjz+PzvIxL1DALl5yQI0P0W/f7oCw/pDPMQCRML/PfzEgj86vX7A+HsDgYX8BEHC+YrGPcU1wHx7hn8+BoHBuH//xQQ/fX36YH57vva+P4R6BYUEfzfAvcWAPgL9Ovn9wgBNRQC6A4RDuIWBQAEAgz1BvfeEPL7DgsAAA77ERQF5+X2+xgVB+0G7e/zC+ADFw3xFxPm7wr57AsP+fwi+Q0ZBQIC9AMp/5bxHgzu+BffCvf6BenuAxwS+Az9/AE1Cu4P9xQIDgMBCv8BEwXw/wDyCfYDB9MB9g33B/n5CgYYFM719QDpEf//

## Metadata
- source: marked
- severity: medium
