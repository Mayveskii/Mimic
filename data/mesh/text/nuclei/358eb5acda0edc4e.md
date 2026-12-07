# Slot: 358eb5acda0edc4e
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Google Maps LV

## Context
tags: xss, csp-bypass, google-maps-lv, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/google-maps-lv-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'google.lv'] cond=and

## Embedding
AOMF9BUBAg3xCQEFBgUF/f4L+xASBQv69wYK7PbK9+L7+/4E+vwGERv97fT+8gcJBfUKGf8HA/QUFvkQAgHHDPsY+vbs/AYM7B4dD/f8+/j++fsAFfX/ERUJBeYjBefsBAH8f+sUAgYL9+/u+w4TAQP79esLD/kP+voSCxQBASAIBvn1AgX5/gz/Cu8FCfvuCRTsCfHy/Rb7/v8aBALvBQjwASkH5AYK+fHoAAXt/PX2BfYA6u3qDfT++voCAOn0+OoC/fP3AuMiBvXu8/II6fr/+RH4/v0BAAkEA/EG66Dq8gfn9+z69w0hFd30BPkLAAEXCP7w5Ar5LhYB/PcCB+0ODQkTE/ftC/PoD/QAEgMEAQH5Fw8N6gz7CPz//e8M+v/yEPz7JBXjBRAABv77Bv4S/goO9wEF/QEFAOcl+LH4FgT19Rfn8xIAGQP98wIICwgK/Ac5FwX+9xMGBvbyFBQGEg7/AgbyBPQC/egPBAr/DvXs/AMP/eL/Af7+DQzt

## Metadata
- source: marked
- severity: medium
