# Slot: 0fd7126fb6fbab9f
## Domain
security/nuclei/high

## Invariant
Apache OFBiz - XML External Entity Injection

## Context
tags: cve, cve2018, apache, ofbiz, xxe, vuln, vkev
cwe: CWE-200
provenance: nuclei-templates/http/cves/2018/CVE-2018-8033.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['FileNotFoundException:', 'nonexistent\\/root:.*:0:0:'] cond=and
- status part=body values=[200] cond=or

## Embedding
7Pb09xfy/hMIBhD0IOwJDfoCAfoN9A717wr8/PjSAfj+9QML7QX6/Q8Q8/748AwB+/389/oKBPUMDAQO/gjZFQEF9e3/+vsA/SEPEw3z8/zx/QEBAQz9CSsK6/gU8vAECfP5f+wF9+YeCfbYBAf8/Qjm+PkBEPL9AvYMAwj+DBL/Hf8O3AYODQT/E/r99/zu6gwBDgDp8SzoF/wP/wD7AgLy9zsE1usZCvD7Bf74DvYGDf8b//z0FQP25gX6BeYE+Q8UAvQKBOAoGu8W3vQC6v/+6wkOC/ER9Q8KCfYCAJf6+vHe/QP+7w4IHu/N7wMb8f4K9en0Dg4FIwP86A4RCt/++QERCwb7//rWJfoEAB769wsOFBr0/P4DBBP28+IQ+fz8IvD1LQDyAAz0CAf8+fkR/fsi5fsZ/frw5woP7KEDBQX7CRXi4vgKCwX0BR4R+wbt+AQ+E/sK8BDzE/cIEgME8gL9CPkD+PIJ/QL9/gD9EPf1CA0OFAbqAxH8Axb3

## Metadata
- source: marked
- severity: high
