# Slot: de4ae87dcf036d8d
## Domain
security/nuclei/info

## Invariant
Puppetserver Detection

## Context
tags: tech, puppet, exposure, intrusive, discovery
cwe: 
provenance: nuclei-templates/http/technologies/puppetserver-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/puppet-ca/v1/certificate_request/{{randstr}}']

## Gate
- status part=body values=[404] cond=or
- word part=header values=['x-puppet-version'] cond=or
- word part=body values=['{{randstr}}'] cond=or

## Embedding
5/UG9R7uE/735RQCDg8UFgIQCvURBRDk5gz37v7bDuP+/w4H9O/6B/kA5/n2+QIC6/sZAwATAv8cEwv/CCHeEwIM9+7sCBAL9RYG+wf7Cvb8EwT79Pr+DQoN6wQUCP8GA/4Df/8GBAcPAPDs+AcP9gz0/O4NHQn9/gIgAf0EDSANB/YCAA0RCQvtAxD89wHq8w33C+v29hfk8+4CEfz2DArvBSIIz/4ZB/zqD/z57PL2EQ8SAeb/F/kA9/sCCPPy6PoDBwP99vAVBPcJ7AsA4QUFAvr9COD77BoZAfL96I377P7u6AHxDAESCgHg7Qj98P0J/fL69Qv6NA4E/vgM9OMBDwgK+fHoC+zkDvT9D/8BDv7/Evr+7PD8GxQI+vMY9vXuGuP/MRf7Awj/8vkHDPYE/fIJ9fkbBAgD9fQT/ZgWIgz08wjtAf35CvkC9BQd9ff+/wBECwL1Bw4C/e73+vz4FPzw+vwFDAL8CfILBwABAgXzAxcY/vj7/QD3DBb+

## Metadata
- source: marked
- severity: info
