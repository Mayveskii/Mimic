# Slot: e83c5ebceb3deec7
## Domain
security/nuclei/high

## Invariant
Canopy 5.7GHz Access Point - Default Login

## Context
tags: default-login, cambium, canopy, vuln
cwe: 
provenance: nuclei-templates/http/default-logins/cambium-networks/cambium-networks-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['Logged in as root'] cond=or
- status part=body values=[200] cond=or

## Embedding
/vME/CkMAxAOCAfx+RQPAAICAQIC8Q34Dv/1Av7MAQIDA/PsAAD9FBoM9QAE9SEJAQASA/gMCBAV+wT19/vEEBTw9P3sC/n49w0YGwYABAL8BPjuAQ8BAf8M+uz/Ddn+GPz6f+sI+QwS9PDyIBgY+x3zC+UJBwIQAQEV9wwI9BIDCwIED/kCBhrz9gD0+x/66wvyDfYE+BTwDfkVDw0J/QPr/BoJ1vcT4u7pDf/wBO75/vYH6vEF/f8O7foO69zz6AcF7Pb3A+svK/z/7BLu8BL3+vkL9M3w+gf8BwcC0YT8AP738/8M+wgrHfbd+gEQ7/X/DALt/PYLLAAp9Qv7D+sSB/MWAvv+CQniFv3y/Ajx9RzsEgz49xHuGgsK7tgL/ez4HvMLGQX7FvQGBwjuD94VAeUrDQIaBwn6/dsh953/C+35CBPu2fX/EQQNBQkTBPEBA/AmCQYA7hAVGA/7GAgLAQzkBu/vCfbnB9wG+gryAfQEHAMIBvDo8Q3yC/AE

## Metadata
- source: marked
- severity: high
