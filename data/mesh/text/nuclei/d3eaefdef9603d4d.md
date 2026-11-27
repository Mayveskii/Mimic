# Slot: d3eaefdef9603d4d
## Domain
security/nuclei/critical

## Invariant
WordPress User Registration & Membership <= 5.1.2 - Unauthenticated Privilege Escalation

## Context
tags: cve, cve2026, wordpress, wp-plugin, user-registration, privilege-escalation, vkev
cwe: CWE-269
provenance: nuclei-templates/http/cves/2026/CVE-2026-1492.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"success":true'] cond=or
- word part=body values=['"success":true'] cond=or

## Embedding
8t/37gT9Cwf8+wsHDgkE+/ME8voF8AYH6P/t/ffM/fMR/xP59AIJFPf88/US7goK6/wR9AclEgwUCvYJ/wC6FQMW+uf0+wUNARAfDwQD+PcFCgUDCfQMAwX86dcZ+vL3EvLmf+sI6vsfA+z0AvsICR7gAv4A+gEJCfIW/AAJ+hgVFvwLCAsQ+PkOGvzyB/7t+zfmEQoA9ArgAOsNFgnrAAnw9TEKyQcLB/0I7gIFCwQAHfsP8PPuAgYF//ItGeT41fsGEfL9FOAZDP4K8QsC9AT99gAE7PgP7hgY//AVBZH4AAbm6BHy8gUjEP3+EA4N8AkI7gEG8AUUIgr87QIX/sYPBOz3BgD7AxjoEff/EAb/E/cPGST27P71AAry++sF9gX4MuT2KQf/9gXw9vbz9QUJ+fQP9wYMDfn55+QH9p7tBBgHBxPV2vbxFPgEBxgD+AHv9/syBvUBBhUB++n0Hfz7CBDoEvjwFhL7/OsU+hUMDQcAHg0LBuv87/UG/gzz

## Metadata
- source: marked
- severity: critical
