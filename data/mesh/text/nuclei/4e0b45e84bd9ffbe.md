# Slot: 4e0b45e84bd9ffbe
## Domain
security/nuclei/medium

## Invariant
Apache Hbase Unauth

## Context
tags: apache, unauth, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/apache/apache-hbase-unauth.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/conf']

## Gate
- word part=body values=['<name>hbase.defaults.for.version</name>', '<source>hbase-default.xml</source>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6u3w/yDf7v7vCBTsFwcFD+weBfUUCwn/9hbx9P3PB+X4ARAQ+O/wDBr3+wMEAf0PBgASE/wEEQQcCvcP/hPM/gMAAeT3CQT9+yEYEgP9AgL8CPL8BfDrFBP99PkH8ev/CvHsffMH+/cJAeTuCA4M/xTmB+8WDe/+/v8cBAMB+xYJCuoFAfTuABYCIvb76+H22xTtHfkK9yD1//b+CQH+BAzw8CYH2wMQEwPlAQz2D/UKDAYZCf3sGQPx4AMFHdr99PcA8gYQCOkwIgEP0gfw4gL9/gjvDN4CEBcjAPXp4YH76u7i7vX/+xMWG/Da9QURAPsJBfDu7wQNKAz97QD9ENoS/vYEEPfq+/XsHP7x/SAABhfxIf0M+AMGFhwg8PUT8Or0GOz+Gw0F+w7y6vUCDPgQCfkq8QElCg0E7foW8qDxCRPg+iPn8PgJFgDuEhYIB/n69v01+v8R9RYFB/QNFgcAAQrs/wPqEPENCOIPABTuCP4AHAMTHeDt6g4CDQTb

## Metadata
- source: marked
- severity: medium
