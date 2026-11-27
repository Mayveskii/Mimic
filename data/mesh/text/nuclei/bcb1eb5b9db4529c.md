# Slot: bcb1eb5b9db4529c
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - BDImg Apps

## Context
tags: xss, csp-bypass, bdimg-apps, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/bdimg-apps-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'bdimg.com'] cond=and

## Embedding
9+/25wgI8QbzCQUGFgQI+/4NAhEWBwbq7gYL7/vM//X1/A4A8gIDChYG9fr0+gQNBgcQDvQMAfEaC/sV+AnQDf4U9vT5DP8EAR8UEgrq+PYJAP0HDfX7DBcG/Pgd+droDfjuf/gMAQEX/PIDARAKCA32AuUGCvkN/AIXBw8E/iT6BPr0//b4AREQEPYHDQPw/hrvGu/y9Rr5AAsDA/3p//jr+C0G4A4Q9u/qAevn9Pb9AfUF+u/2C/gCAfoI9ODz8fr4+gP8AdUnD/H99P366AD1/Ar9AvgC/Q0NBPMD7JHz7vnn+Pfr8BUaGPXsBPQP/vMJ+fv77AP0MR8P/PsODeAFFf0PDfLzCfPjEvsDEQIC9QT4HRYG6g8EBgEE/O76/QX6EPb9HBPnCRPx+vL2Bf4RAwkI+QUV9Pz78/YbBKj2EgXw8B7f9wX9Ewn5+g8XDAUL+P89EwP1/RcFBPb8EwsECxr/CwTr9/AD++MKDR7/DgPv9gwYBOT/+fIADQ7w

## Metadata
- source: marked
- severity: medium
