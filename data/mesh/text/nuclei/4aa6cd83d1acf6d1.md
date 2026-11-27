# Slot: 4aa6cd83d1acf6d1
## Domain
security/nuclei/critical

## Invariant
KevinLAB HEMS - Backdoor Detection

## Context
tags: kevinlab, default-login, backdoor, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/backdoor/kevinlab-hems-backdoor.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<meta http-equiv="refresh" content="0; url=/"></meta>'] cond=or
- word part=body values=['<script> alert'] cond=or
- word part=header values=['PHPSESSID'] cond=or
- status part=body values=[200] cond=or

## Embedding
6fTuAhf3EPT//gn2AAkK/v0V9vv9+RDs+wYL+PjNDO0RDw0L7PX6CRwH+/oM+wL7/QMYA/oTAwQlCRAP/BPVBxfx8/HxCvX89xn/DP70CwHuCgD+/f/8+hIBDPQPAeXnDgfuf/L/5fYMAO7w/A0Q+x7sB+seBgwMBvYf6wkEAh0CDPYGCAfuEBYBAwvwBAf19Pzy//vj9BfwBf0CAwD7B/v18h4S4gML+On5Cgb46fv1/PoH8eTqEPn08vADEO79+PAN9wDt++0lD/0A7woI7AzlBQL+8OjnAhkU9v4N6Yj9/f/08QAFAgUZLPfh/RAL/P8bB/H6+PMNJw8d9Pv9AOAaCv8XDuvy+/3fDfL8+QwDCwsFHBL+8Av7Dgv99/QU/PzxIO70KAgJCgHy8vcPDP0L/wsW/ggZCgH89+YVCab2EBnsCBve+fQADvwKAfsP//768/0rBfz6ARMAEQj2FwIH//Hw+/ruD9v0DPYP9Rj4APr7Cw0eB/Py/wn/E/73

## Metadata
- source: marked
- severity: critical
