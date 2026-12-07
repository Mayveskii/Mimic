# Slot: de1f19fd8dffafa4
## Domain
security/nuclei/medium

## Invariant
QSAN Storage Manager <3.3.3 - Cross-Site Scripting

## Context
tags: cve, cve2021, xss, qsan, storage, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2021/CVE-2021-37216.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/http_header.php']

## Gate
- dsl part=body values=["!contains(tolower(header), 'x-xss-protection')"] cond=or
- word part=body values=['"HTTP_X_TRIGGER_XSS":"<script>alert(1)</script>"'] cond=or
- word part=header values=['text/html'] cond=or

## Embedding
5/79+hfm8/rr+BDyDwoL/P4PCAH7Bfjd7f4H8vvM+vH5AQwH+f7+DBgS8QEA7fniBQcZA/8G8QEW++sACALWEv4BBvfxB/EC8iAK+Q3y/vb1/PAA7QP5FBUM+/Yn/eYBFAf1fwEQ9fUOCOzl//z9+hzeBff7Dfz9Cvkh+wkQBQb0BgAA/AEGEwr3H/D8CAXs/Rj7BgP3Dhbz8/f/BQH6/AH29iv75voODAH+9/nv/+0G//4E/P7wFhT37gn3CvD69vMMCP4GB90qGQIN7O/q7wIJAAIA+tYHAxQUAvoE4Yr18ff7/QwK/vQPCf7v/vwl+PH89O/3/RoPJ/0X/BQBCd4NBOwXAAnu/gTnEvP2Cf73+An6EhH2+P0GCAzx8v8O+gb4Hun5EfoJCQToAQALEAMFAAMR9w4jCPXs8e0V/aYGEgT4/wDt+xX9C/QI+A0XABPyAfk0FAMFABoCD+/3DQQAEggNFw71BPIGDu0X+gr0BAvo+RcUA+IB/h7yGQrw

## Metadata
- source: marked
- severity: medium
