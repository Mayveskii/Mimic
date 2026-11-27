# Slot: aafc3b27f69b5daf
## Domain
security/nuclei/info

## Invariant
Matomo Panel - Detect

## Context
tags: panel, matomo, login, detect, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/matomo-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/index.php', '{{BaseURL}}/plugins/CoreHome/images/favicon.png']

## Gate
- word part=body values=['Sign in - Matomo', 'content="Matomo', 'title="Matomo'] cond=or
- dsl part=body values=['status_code==200 && ("-2023266783" == mmh3(base64_py(body)))'] cond=or

## Embedding
7AkEBRUBEATy6//2DCkXEP4S/fkRCwX19iX36gXS9/X68RIG7PsIAxAM+f39BBwL+wcb9gYP+ggD9vAO+RXKFwYD+PD1Dgn19Q4IAA3qDPwCDvr5/Qf3FAoD9vb+AubgGg7/f/0R/QAY+O/1APv//wTsA9j9Ev4B+ekn6P0RDxn9C/z+CyoUDy7l9/gACRrn5gfrEfv3Ei3m+fj6DwEK/vvw/C0H2QkBBeXxCPH48fT3CAwM8+rjEwz57/YJ/uT67xMK6wTu5/IjEQAA7wID6wz4+Q0NCuYDAiIMAvfr5IEB+xDd7/v2AgUPLvnk9/kQ4/L0BgHt9QYFPA4D/gb2CPIGC+IU+PgHAPTZDAMC/RX9FRMHEfUG6P/xCwoRAu8U8+HqG/8IGgn1B/fz9voGCvocEvoiAwIZAQT98u0S9YkXExzq7RTx+O8DHfoH/SQL+fAE/PVBCQT+AQcGBff3CPgGGgP78PLhF+X4B94ABf4CAP7rCRcN/v73CvwQGALh

## Metadata
- source: marked
- severity: info
