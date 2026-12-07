# Slot: f924cd5f97bd1fdd
## Domain
security/nuclei/high

## Invariant
Jenkins Default Login

## Context
tags: jenkins, default-login, vuln
cwe: CWE-522
provenance: nuclei-templates/http/default-logins/jenkins/jenkins-default.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body_3, "/logout")', 'contains(body_3, "<title>Dashboard -") || contains(body_3, "Dashboard [Jenkins]")'] cond=and

## Embedding
9Pj+9hcE+QD98uv0DQ8fB+0gAOgU9xXr/wb8//fUDAEG9w4J//zxASb1+fwH+hgHDvkhAv4LDvcgBQ4M9BK5GQEF+fbp/PrxARYXE/n4EAjmC/T3Bw8KBxr1BusIBOwLEwblf/UHAQMN/v3mE+oKEh7UBOMHCQUS/OwJ7v8JAxsAAOYH/wHxDRjm9AsD++Ly+AHoCfoEAhrkAwYIEQEBAQHuAhYT2vYG9+bxChjh+vUaAv0P9/HqDv8F5e32FOUJ9uoR+/wB+OcjLAIC7v7z5wz84fsS6tb47AASBPML34UHDg0G8+YQ8wwjIP/hBgwC8/EOEOfs5w4NIgYB3gALFeInAescEfb6BvvhDub/+w4E/xXrAwgCBfX1FQoA//cU4/r4Dd37EAL8Bhv4/A4UAeoQDegu+Qot/AQI9egj/KQAFAEKAhfu4vYRCwEOBBcY+/708fYlBP3z8CX9CwH5FA4UBADhAQDtFu4GEM0a8hL6DPL/JA8HJ9v09BD/JPT1

## Metadata
- source: marked
- severity: high
