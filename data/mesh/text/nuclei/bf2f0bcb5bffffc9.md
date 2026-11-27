# Slot: bf2f0bcb5bffffc9
## Domain
security/nuclei/critical

## Invariant
Cisco Unified Communications Manager - Remote Code Execution

## Context
tags: cve, cve2026, cisco, cucm, rce, kev, vkev, vd
cwe: CWE-94
provenance: nuclei-templates/http/cves/2026/CVE-2026-20045.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/cucm-uds/version']

## Gate
- word part=body values=['<versionInformation', '<version>'] cond=and
- dsl part=body values=['compare_versions(version, ">= 12.5", "< 14.0")', 'compare_versions(version, ">= 14.0", "< 14.0.1.15900")', 'compare_versions(version, ">= 15.0", "< 15.0.1.14900")'] cond=or
- status part=body values=[200] cond=or

## Embedding
9fQB/Bf1CxX1ChD8FPkLDP0HE/kSAPz6/gj18PzI/AUeABr3/fX6CQUJ8gcM9QcBDPsZ9OEL/Owi/fz9/Q3JDggNAvX7B/EE9gwECPr98/ne+vj1ARH4GiL5AQAY99nzGfr2f/L54u0hAfT0Dw/+DhTsFfILCAQJCf0W9BMBEhkBAREQCxEDCRDvCfz5Bf7zABPuB+nyEhr+E/oGIA0FBAvpA0L40gD+B+D18wPi+P34Ge8E8P4MDf4C9AIF/9v79BQF/PvpBuwdD/sD2u/q7/4O/f0T+NkC+ywO/vIe/ZP+B/vv+wb0/voVGeXR//gP7vMRBPXz+BEWIvoT9gQBF9wN/wcaBwL0/PzjFfL99wz3//8IAAf//+8B+gr69fQb9xH7H9sEJgL2BP7oBQX3A/cP+gEDAAYY7/j8/vwT96b7Avf3ABPdzg3+DPT9Bx8p1gX9AwkqBgME6BkPB/ULCP8MBgMKBAP3FwPvBPX16wfrAe/6AB8ICeflBwr0EwcE

## Metadata
- source: marked
- severity: critical
