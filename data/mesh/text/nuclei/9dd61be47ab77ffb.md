# Slot: 9dd61be47ab77ffb
## Domain
security/nuclei/high

## Invariant
Powerhouse Dynamics SiteSage Gateway - Default Login

## Context
tags: default-login, powerhousedynamics, sitesage, gateway, wireless
cwe: CWE-1392
provenance: nuclei-templates/http/default-logins/sitesage/sitesage-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['User Signed In'] cond=or
- status part=body values=[303] cond=or

## Embedding
+e8EAxkG9PcE9gsCABYTEAIL9fAZ/Qn6AQH3DPfWDQEDEPUB/vYQFCAKAvkTCCIL9/IsAfIVFAUa/hL0BAq4EQb28wviBAH68BAUHf0FBwEND/7n/Qf+/vb4+eoQEPD3D/73efQPCwcV8vPyBwwGCQ3pDufqBAgEBgYq7v/6AR4GBvL89hAABxbr6AUN//Hr6SvxAvkH/RfqAQIeFwb+7+X++xUTvfQP9fvmBgP69/YKCfUL8v77BP4J/vYW/OTo6fcE/AcNB+MaH/oG+hnu8/v56ewK+9Lt/QMJCAUC5IEE9QL55wwN9wsfHfvM8RYR5ugAHuz75QELJhEc+QvvDewgAAcDFunwA/zZHfP3AgQE9AboEA0K8AfxEgMC+egU5vL6DuoODxAICfro7QMP9eQkIPca9vkeAfb6+OcYBZ0FJgboBBXn7A4PEPsI+gUVBPb8+fIlD/ry9BcPBv/wHAQO+wni/e/gF+v6/d8U/QsECP//EhUMFd/03hAODPUB

## Metadata
- source: marked
- severity: high
