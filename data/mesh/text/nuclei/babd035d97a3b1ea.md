# Slot: babd035d97a3b1ea
## Domain
security/nuclei/high

## Invariant
Car Rental Management System 1.0 - SQL Injection

## Context
tags: cve, cve2022, carrental, cms, sqli, authenticated, car_rental_management_system_project, vuln, vkev
cwe: CWE-89
provenance: nuclei-templates/http/cves/2022/CVE-2022-32024.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['{{md5({{num}})}}'] cond=or
- status part=body values=[200] cond=or

## Embedding
8e/5AQkADwD8BgsEFggA8AMCFfEE+vTy4ggD/PPJ/u0J7P787vsJDxIU+gQD/gYDDQUV/fMWCe8L//EJCBXQFvUP9u4LAgD66CUOCwAT9/rz8wn29fj8ChD//uoP9OsFDf/yf/UI6fcJBPXoBgP//hbp+f4THwsIDPsEAQ0AEBH8EQ4Q5gsEBv32CfLv8wLw/Q31B+XtAxj0C+8TCxIDAQPu7DQJ1u8QAAPx/fMC9/TyGvIH8xj1FQL55gEM9vT/6/3/BPP5DOojB/cM8e/y+QYEARP5AfkD9w8MCe4eAoz78vPv+wv++voECun+Cfb/7vgC/fQH/xoFL/oGAw8MBOkR5fQbAAb++f/hEAj8/vwMAhb+Aw/47/8HDhjuAuP6+P3mFfzoMf37Cv33DQEM9P0ACgkfCAoW8wnu8fIV9akF/Qr/7fbs6+wPDQETBwcc6AcC/wwzJQYOAQsCG+78EAQHCAIS/P/kDv7+//cS5xb5A/z79B0D+/b5Bv/5FwT4

## Metadata
- source: marked
- severity: high
