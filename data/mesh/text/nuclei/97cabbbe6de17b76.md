# Slot: 97cabbbe6de17b76
## Domain
security/nuclei/low

## Invariant
MyBB - Full Path Disclosure

## Context
tags: mybb, misconfig, fpd, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/mybb-full-path-disclosure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/inc/cachehandlers/disk.php']

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(body, "Fatal error", "Uncaught Error")'] cond=and

## Embedding
9+f+9BzoAQTpAA7qAPwIGfoZCQAGAQ//Axj56PzQCwDz+RIJCPYACx32CvwWFAQQEPwUFfoH9gghEfwLCSPNBQcM+/H5C/kHAyUXABcW+Q7uFO33AfX/CRj6B94QBewCB97we/UKBBcNCQAACQMI9CTsEeMFF/QNCPwjDO3/+RQMA+wT9wLsBAgAFfX9AOXz8BHhDAAH/hXo8fX+EgcBBvb1+x/92gQHDeTl9grx+/D3CfsICO8BDQAF7v4DC94F6/3+7w4LAu4aDgAN4f3n3gj38wED/uXw+QsJCfLs44Hw8v3e/AAC+gwYE+7i8PsH++4RA/Lx9Q8NOgkJ/f0R+d0IAfMIFQTn8QLiCfIDEBIAAQ8OIhQL8v72GAsdAvMQ+eX9FPT7EPrwFQbyAP35EvsY/+4U+wEeBwf38fIW75b5FxTnCC3k7fX7D/X+EgcVFwUM8/06/+AC6BsQCQL8EgYEA/UCDPj1DNwFAuYBCxT3+wnwEAMSEtTo8vUKA/ri

## Metadata
- source: marked
- severity: low
