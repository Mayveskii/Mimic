# Slot: af88bfeb8a8c69e8
## Domain
security/nuclei/high

## Invariant
Doctor Appointment System 1.0 - SQL Injection

## Context
tags: time-based-sqli, cve2021, cve, packetstorm, sqli, doctor-appointment-system, doctor_appointment_system_project, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2021/CVE-2021-27319.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=6', 'status_code == 500', 'contains(body, "Medical Management System")'] cond=and

## Embedding
4u749wTrEgT+AwsVGQ/28wj1EgQJBfTx3gQH6f3UC/H9+P79+v/8DQwS8gD68/INCRAPAwQQAu0SA/T9/wXUGPgTAu/+/wb98xUDAgT+FQbx/g/0BQXyBAj1/PQM8vAGCPjuf9z76A4L/+fS/g/+ACjuBP8TGQAGFAUEBAkKCh36EhAD7QkR/fj2Bvv08Pf0+iP1FOzkABThC+kYFBD6CP7u9CgQzvoGCAD3/gkA//z+BgkHCBP6E/v/7QgXBfXzBPn+9fcCBvYXC/kY++ry7gb9BBUNAu4P7w8MEv4tBI4P9v3j/Aby/wUMEf7iAAIJ9O/rDPj28RkHMQL4/BEA+uMN/PkL/Abm/AboBgID+wYD/P7zDQ7v8wT1BQ71Afvz/wfoHQL0MfkCBv33BfQC/PwJEP8HAQkE9v767/8SAZgb/Qzy8PH16OMEAwAA/hEe7QD3BxMqHhMI/xQHFPL4DQQRBvoD9ALnEPQIBAAL5hEA/gn4ChkQDu/rCwfsBgnl

## Metadata
- source: marked
- severity: high
