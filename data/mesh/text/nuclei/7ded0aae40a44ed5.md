# Slot: 7ded0aae40a44ed5
## Domain
security/nuclei/high

## Invariant
Fanwei eMobile - OGNL Injection

## Context
tags: cnvd, cnvd2017, emobile, ognl, fanwei, vuln
cwe: 
provenance: nuclei-templates/http/cnvd/2017/CNVD-2017-03561.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login.do?message={{num1}}*{{num2}}', '{{BaseURL}}/login/login.do?message={{num1}}*{{num2}}']

## Gate
- word part=body values=['{{result}}'] cond=or
- status part=body values=[200] cond=or

## Embedding
+Qv/+yH//AXw+/3mDu0QCfb5/gQE7hfvAhb/9Ae7APzx+fX87vgCDAQD9ewWEAUfBggS//kI//YP+/0K/xrTEQb9Ae7zEgD49Rv7Aw758/34Evr8Cf38CgENB/sTB/T6GgAEf+wG/fQV/vPqCQv+/B3iEPkW+Pn6//IMAA0E+BQWC/kF+f72CxTw+vwFAgHm9gn5Cwn4/ijuDPcPDAzzC/7n8Sr04+4LHfD1CgP/BfsA8AoY+vQDCAv39QAKB/gE9hL99P0ICOgjCBQQ+PYB7/vx7wkEGvEH7wcOCP3u6o33+v7y8APuCwgJD/3UAgUR6vEK9f/8CQP3KBEA8wAKAvAA/PwNCfXvAwDbGPbz+AkRBg0BCg/6+Bb+Cwn8AOP8Av3wGQTwIu8KEvr4AvIN9vQKAv0FAA8dBQH+/P4WA6YICg3+Cgfe4QAF/AIN7goQ8/z//QY3Dfr29gb0/PEGAw8LDfD6Av/tDvEJA/r3/vT+CgMNE/QMFun1Bfv47xD7

## Metadata
- source: marked
- severity: high
