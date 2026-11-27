# Slot: ec4cde8bbfdb53a6
## Domain
security/nuclei/info

## Invariant
Royal Event Management System Admin Panel - Detect

## Context
tags: royalevent, panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/royalevent-management-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/royal_event/']

## Gate
- word part=body values=['Royal Event Management Software', 'Welcome Administrator'] cond=and
- status part=body values=[200] cond=or

## Embedding
7QMN/xv8GgX6+wb2Dw7+C+8JDAMPD/f9/x3t+/bS9+UE9xb78gQP//b3CQEI/iAL8vsb/A0K/REE+/4M/w3FFvcX+fz0CAMHAAn9AQj1+gH+/QHu/vj4EQ75/AIDBeX+EwMKf/sL7Aka+Ob6AfQC/RHfAO8BDez3+vMi+gsYFRUHC/gL6RsRChzpEez4BhPv4gT2BOP/+hT6F/QCEfkNBwn4Cyv1ugQFAerqCPb9+/Hy+hAEC/T/GAP69vMU/+ABABoDAAbr9O8TD/EU7fnv5QQG7hAC+e8RAyQCCAET8oQB9fnp+g73AAMNGQTp9gcJ6fv/Dvv0+gEONf36CgH+AvEPBPIV9fr8Du7fCAQWAwv8EA0PEvkB5QDxDQ0R9fgQ/9znGOnyGhPxAQjt8f0L8/8PA+8O8AcG+/b/6gEPBZUgHRzt+QLz7/kFBO8L9B8D9u/3Dw44FA8ABQAOA+r1Avj8FQAA+gD2DvDhDuT/BBT99e/rAxQUAfwCCgERAA7t

## Metadata
- source: marked
- severity: info
