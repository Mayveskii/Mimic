# Slot: 3af5d9a3be4bfd5a
## Domain
security/nuclei/high

## Invariant
Ricoh Default Login

## Context
tags: ricoh, default-login, intrusive, vuln
cwe: CWE-522
provenance: nuclei-templates/http/default-logins/ricoh/ricoh-weak-password.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=header values=['wimsesid=[0-9]+'] cond=or
- status part=body values=[302] cond=or

## Embedding
AvP4CQn8Avf98foEDg8fAgUa7foO+hXyAQr//vDK//8N9gkJ9f8OERf59wAO9RcHFQEcCAMDFf0ZBgEG6R/EEA0D8fvpC/vuAg8PD/7+AQj/Bv39+Avv+hL5AuwYCen7DQTtfv0FCf4hAv/pAPQKDwraDtMEDvUZBvcS+wv+ABYQAPAB7Qb5CQPv/O329vv09g/rCvz4CQrn8/v8CAn9AQXi/REM6PUT+ubvCBPx9vcQBvwR3fDpDfwG4wYAE+j14PkJB//z8/UiKfz9+AMA6v/27QML69rs7AUY/f4I5YEB9wgL7AQB+/cXLADn+xcK7P0BD/gW5AYWIhMJ5PYIDuoS7u0MEvb3Bf7TEQcD/wgIARrnFA4N8O7xHw3+A+sJ7+70D+oGHPzt/P7x/f8QAeka+esmCwso+AsNB/Ab/JgSEv8JDhDP1vMOFwANBPwL/AcD8QAkGfb7/SD/C/z1DwkTAQfaEPDlD+4BCOYI+BUB+/8NJQ4UJd/08xARFvz2

## Metadata
- source: marked
- severity: high
