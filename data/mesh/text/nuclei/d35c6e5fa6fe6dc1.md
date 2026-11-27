# Slot: d35c6e5fa6fe6dc1
## Domain
security/nuclei/high

## Invariant
Apache Tomcat Servers - Remote Code Execution

## Context
tags: cve2017, cve, rce, tomcat, kev, vulhub, apache, fileupload, intrusive, vkev, vuln
cwe: CWE-434
provenance: nuclei-templates/http/cves/2017/CVE-2017-12615.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- status part=body values=[201] cond=or
- word part=body values=['{{result}}'] cond=or
- status part=body values=[200] cond=or

## Embedding
6uXq9yTlAxXyAg8BBfgTDQIH+PsGCAPy/g4C7f7V/+MG/g75/e7yCg/+7Any8gL0DQIK8fwEDuceEPn6/grPFgQJ//Pz/vETAhMRCAYFA+Pt8PoB/RABJygF9fAe6eIEC//7f+QC7fMX+/f7DQ0KCRbz//wXBf0SA/wR8BwEFyYSBwQHEP77Ag36Evr1Afvy7Qj9BfXuAST8B+8ABw/8AQjm8zn92AAQE/rvAAzrAP0KIP8S6fT3KgIC4wQACOXt9wcfB/32C+0zFQAS5/T9/+z/8A0A/8sC/SUVGwMD/4j2ANnz7PX2/vkqD/DF9Pwa5/QOAO7w/ygjMwAT7wUFBt0A+gUNCQXy/PrfF+j07w/4Ag4HAQz++fT6DBQC7vck9gv7G9zyL/8BAfjdBhH8BfMY8gIT/Pgd9Az26vUJ/ZT7CPz+BxDN5gX/DPD6DRwZ6xDt/ABDCQT46hkCB+wFDgH8AAP4BArtEAr7//Tz5Qj8CwDx/hkPG+zbEBjwHBT/

## Metadata
- source: marked
- severity: high
