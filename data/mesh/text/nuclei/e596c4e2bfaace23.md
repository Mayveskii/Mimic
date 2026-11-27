# Slot: e596c4e2bfaace23
## Domain
security/nuclei/info

## Invariant
Vkl.world (Mastodon Instance) User Name Information - Detect

## Context
tags: osint, osint-social, vklworld-mastodon-instance, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/vklworld-mastodon-instance.yaml

## Actions
- mimic:http_request method=GET paths=['https://vkl.world/api/v1/accounts/lookup?acct={{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['display_name'] cond=or

## Embedding
9fDz6hT1CwL/5gzwGvwGCPcI++kS/fr8Ah7//gfRB/oIBPz/9xD5Fhj+EQz//QL38woRC/AYCPQPFgX0BAfOFfQP/fH7BhIGDPwBBQj7/wnhCPjr8PEFEhgG5/Qf9fvv+gnzf/QO8QEl7OntAP0N/vXxBuwb///3+ggi/gkSHhcODQsI+vf5Bxv2A+4K/AIC8Q77Avn1BRnnBvX4FAL8BAP2/SkD0O0MB+b5AQsE/Qb0G/gM4P366gEQ9PUK/QAGBPUEDAHu/fUaEQn5+wUG9Qrt+f34A/z07wQX/PUD75nyBwbr7xPs/wAWBOX0GAsO8gAKAfz3/voKJRvx+AMG+9gBEAgDC/4G+gXtAfYD7wPuBwoTEPXv9fP/Bw0I+fD+DeQGEO7oHAn3Egn89/cE/fsWBvMJB/8WAPICDOYJCKMAABkACB/qAuwZCfwI+RcIAgMHCfM9DfUL9gYEEPz0/gsQHwD0Awv6BeD3DuEE/wUD/+vrBv0KCw735QP0Dfn0

## Metadata
- source: marked
- severity: info
