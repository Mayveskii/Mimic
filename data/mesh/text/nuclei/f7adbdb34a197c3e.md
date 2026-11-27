# Slot: f7adbdb34a197c3e
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Quantserve Secure

## Context
tags: xss, csp-bypass, quantserve-secure, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/quantserve-secure-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'quantserve.com'] cond=and

## Embedding
9O/0+A8K+AX3Cg/8C/0SCPwM/wwSAgfr9AUQ5/rIAez1+wsG9vMHDwr++Pj4/QcM//8QGPoJCvMcC/oJAwbPDP4R9/jtBwcH8iEdDA7n/QQB++8GAvYADBAP9vQXBubtBQD0f/sT+wEQ+uzyAgsVAA/2++QPCQMI+QceDAr/AyD9Bfv7BP38/Ar+D/MLB//u/hn2D/X0AR319wYQ+fvr+/3g9S0K4QwIAuj2APHw9fr8BQL98eXoE/j+/vv4/+f87vn8/fsA+OIfBPf27/cF7AP4/P/7AO4GChIGBesD7JTk8wT8+PHv9gwVHuDoBf0Q+vYO+/jx7AX4NBgSBfsKCeUREPcTFvz6DvDiD/f7F/j/BAvyGwcJ7AQBCQIH+/QA9gj0FO39IxDqBBbw+fr4FQAP+AYO/wsSB/n88/4ZAaT6FQjx7xfp7woAFAQF8QIPAwMN/gc/FAHz/CIKBPH4DgkFCwwEAgP6//P8++MQBQ3+CQnw+BANAOsE+PQECRXu

## Metadata
- source: marked
- severity: medium
