# Slot: f939fbf6a3a6fb1c
## Domain
security/nuclei/critical

## Invariant
XiongMai uc-httpd 1.0.0 - Buffer Overflow

## Context
tags: cve, cve2018, xiongmai, buffer-overflow, rce, passive, vkev, vuln
cwe: CWE-119
provenance: nuclei-templates/http/cves/2018/CVE-2018-10088.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['status_code == 200', "contains(tolower(header), 'uc-httpd')", "compare_versions(version, '<= 1.0.0')"] cond=and

## Embedding
5usN+Avq/hP/Cg7oGgoHAvgKAfYSBgzr/hEJ7QS//AH5+gr4Ev37DgQb+wEK7Pb+CwMVCv8A9fYa+vkFBQnZEgkRAugTBPr3/x8R/wn1//v0CvbwD//7DRTy9PESDt8AFvEJf+3m8P4cDPbqAf3+BRH0EfQDBe4UAf4O+v4A+wQCAwEBAfL/AwD4Efb2BADmARnyGvfsAhn19/UHABUEFgTj9Sn45gMQ9gLy+O3wCvv9+fkE+PL8HAf96BEDBOz49QoADAD2C94lG/755+3z9PsTBAkOBOb+DAgIBgML5Zjq8vLz+AL2BAMMHvPmBhAd7/sQ/AH29hP+JQAB8wALA+X/C/YI/RH4+P3nCQPm/wb2Aw0DEggB6BUD8Qv4AwwEBgXzJ/0EHe0IHQf1AwAFE/kC/PsY8/0I9gP47e30A5sAAQ0BAgzt2xjyEvf2BxUP+g7/7go6CPf45RAN/+wAFAkDEAT6APYBB/f0/vsLARHsBvP+CRcXCO3//Qr8DQ/8

## Metadata
- source: marked
- severity: critical
