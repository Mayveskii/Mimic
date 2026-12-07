# Slot: dee1f3db83ebc06a
## Domain
security/nuclei/high

## Invariant
NodeBB Web Installer

## Context
tags: misconfig, nodebb, install, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/nodebb-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['NodeBB Web Installer', 'Create an Administrator account'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
8vr+8SDp+Pvu7wztEgMUHOcSD/YOCBX58Qz1+Q/YA/r/+hEEBOby/QwB5AYDGAgOB/ce/wYC9AUcEgsL8xXVCA4L+ewDEAoH/SsaDRQKAgXzCvT3+PP5FRIH7+0K//QTD9nqdvkGCxcI8O/8EfUJ8xviGOQADP0G/fsfAfsIBBgE/uwIAwj+/An6EfMP/frv8AXnK/f38RjiCPQCDQL5/Af79B0M2fz7CvPzEQLwBO4G+BIIE/P4BwYA5ff+A+D1+wYGBv8CAOojGP/94RHu5gny9A0FDN/0BxoYD+3z4YH78wXi+vkEBxUSFfnV/fkJ8PQH+Ozl7QECMRMD8gcGBuQGCf0bC/7x/vfaDAH6Ihfv9xj4GRYJ7wsIExcKEuMCBQXwDO3xGwH+/wvs/Q3y+/QM+fUS8QQjCfoC6wAY6JvwHAT5/hbn/OjvC+3wDxgND///+wQ8/O8M/CAOBPcMC/z0DgL2//vyH/IV/tQDBRD6Aw73AhEQC97l/f3xDPv2

## Metadata
- source: marked
- severity: high
