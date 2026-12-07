# Slot: ff5ab5afdd9b59ba
## Domain
security/nuclei/medium

## Invariant
Zen Cart Log File Exposure

## Context
tags: zencart, exposure, logs, ecommerce, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/logs/zen-cart-log-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/logs/', '{{BaseURL}}/cache/', '{{BaseURL}}/includes/logs/', '{{BaseURL}}/admin/logs/']

## Gate
- word part=body values=['Index of', 'myDEBUG'] cond=and
- status part=body values=[200] cond=or

## Embedding
8/329yL5/w319gn5+RYHGwoG+fwC8Bzq8AH3//rR9Ov6AAsD9wEI+hAR5A376Az+9QAeBf0M6vYZBv4PBxrOD/wB8+v5FPz24yML9g7w9Pr0CPbsARAGDhftAPMYAO37FwIHf/YQAPgDBfP9+REX+xL1CfAWFPsNDv4o8u8HDBEF9vUJCP4CBgb+CwED8gXa+hAA/fT1+hz1E+0HEPwJ/wDl/CcJzwIJA+b+BQP6AfYBEQMd+vX2Bvn/2AgGFPrq4gQAAQj+/eMTGvUK6Q/98fb47hMJDeEW/A4UC/Dp4owC+gz15u/8DwQX/evW/gcN9/UR/Orv8iIMMwv59Qz1COwR9uwPA/f8AwDlFPz3DBD2DSD1AP/z+/0DBw4RBf7+8fnwGvv8Hvv8Fgbu/hkK+/sPHfcbAOsr+PwC9eAh95z4EhIA/QsLA/QEEf7/BAn8+Qv6+fVDIfX55w0EDOoECAAIAfgE/O3yA+4FBev/+Qb6EPX5FwITBeb6/Q0JDwX4

## Metadata
- source: marked
- severity: medium
