# Slot: af9dc33ed1a4dd9a
## Domain
security/nuclei/info

## Invariant
Shesfreaky User Name Information - Detect

## Context
tags: osint, osint-porn, shesfreaky, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/shesfreaky.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.shesfreaky.com/profile/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['s Profile - ShesFreaky</title>'] cond=or

## Embedding
9fX0+xv7F/316AfkBA8PEAIC+PIOCAr8+wkB9fHc+fQB+Bf2+v4JCQ37/Q3+EgsG+BALBP0aC/QPDfEL+hXIGej8BuryDwkQ6hL6/R78BQXoEwXs6vcJGhIL8AAPBf/wEhP9f+v/8v0X/Ov88vsN/PvwC/Qc/wjs+wgfAA0JDBYCGgAE8gj8CyLs9OkK/wjv9xcEDfr9JCHW++b7Jfj6DQj9AxUM0ucjG+v3BQcD8vr6BwIK8Oj09gME7O8gAu39Ag/9/QEN9fEnD/kK7fsD5xLt9wb4++vx9QwQ/QL75IX78Qfh0wL4CRMNGtvWCBEa5AP+9QPv/fj4JyMG9gkE++oDFv0IEPr88wboCPz94BIFCg8JFwMC6Pv8Bg4C/O0R+dj4Euz6KP31DAL78gH+CfwcAv0L9/4Z/QYFBO4WApIGFBz89RHaAu4RCvMI8yYKAfkIA/Q8/PnyBRMNEusA//sJHQPzAvn5CN78HOwH/vkMC/71BBQJ+/jz8PIUEAni

## Metadata
- source: marked
- severity: info
