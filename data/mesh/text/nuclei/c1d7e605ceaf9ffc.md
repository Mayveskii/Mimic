# Slot: c1d7e605ceaf9ffc
## Domain
security/nuclei/info

## Invariant
Dfgames User Name Information - Detect

## Context
tags: osint, osint-gaming, dfgames, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/dfgames.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.dfgames.com.br/user/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Reputa'] cond=or

## Embedding
4vj78i/6FAEG6fvnAgUPEfgF9fAKDwvo+CPw6PjfBf/+/gXm9Qz5BxDxChT9GfwB7w0XEvAfHQAaCPwE/wrIG+kI/97wDQkT+hMEBRDuGArsBwLe8AECEAsIAAsUCfAAGA7sf/D46hAaBezm+/kI+xD2Bf4F/QX9AgwQ+w0VAxUKH/QD5f0LDxf4/gEEBwz27QgACfcKCxXgCeEDNvzzAAj0Dx78yukpAd/v+/H5/PLsCxUT+/z+6vgB6PceA+n4+w8G/wQABfkWEAQS8vz43Q3p/Qf0AuYA+wsAAf8D4oT87QbO4wf1DBsR+tnXAwMK6wX78/T0//D/RBsC6wML+u4U/+7+CfEDBBLoCv756AcWERALGPfx6f76Ag8J6OQV+OTwIfD3GAn3IhEC8Qn7FvQdCgQP/v0P/AIIAv0aBYgBIQz++iLpAeUWBPTx6yEJ/ggBDP1FB/j0AhL9EejyBAcAHwP1/Qb689f6DeQJBwD9Dvj/AR8LBwj99/MHHfzo

## Metadata
- source: marked
- severity: info
