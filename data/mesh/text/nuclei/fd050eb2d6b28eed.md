# Slot: fd050eb2d6b28eed
## Domain
security/nuclei/info

## Invariant
VMware Cloud Director Availability Login Panel - Detect

## Context
tags: panel, vmware, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/vmware-cloud-availability.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/ui/login']

## Gate
- word part=body values=['<title>VMware Cloud Director Availability</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6PUD/R4FAwPs9gIFCw4WCvwQCvgVAgH28RD77wLW+ff6/xT5/f4J8wcI7vUE8w8N/fgm/AMN/Q/8/PUMAhHICgUE/t3zDwD98BsJCxDxBQkDFvD+9/8CGRr57f/6/ervFfnxf/758QQHCQDwCvsGBgfrAvEDBAL07fYp7P4LEhgJ+Pv8AQoQDSDu+Pn8AxT09AnxCvLzDSb4+QL7GAkDAhTv+jH12AkTA/HwDP/x5+TpDQYM7+fyGBUC7/b+9OD1+fwO+AH0/OsiHAEM5fj95wj+9gYLCeUWACEOCwIH45YB+A3v9gP3/f4VEPbk9Pcf4PH9Bfvx9gUTO/gDAAIN/uQQCef+BQP9Ce7WAgETDAfvFA8IE/n68QH1CAcI9wUP5O7uH/P6Dfr7EfPx/P4MCu0OCQYd7w4SB/UR6OAWCKQPEhrlBw758OgRDef//iIb9f/99/c3AgMOCw8LB/PuIPwJFfnyA/3uE/D4COUP/AgC9/b8GAwQBvb0+wL/HPjz

## Metadata
- source: marked
- severity: info
