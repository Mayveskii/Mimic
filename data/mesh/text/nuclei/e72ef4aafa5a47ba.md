# Slot: e72ef4aafa5a47ba
## Domain
security/nuclei/high

## Invariant
DotJS - Out of Band Template Injection

## Context
tags: ssti, dast, oast, oob, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/ssti/oob/dotjs-oob.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["contains(interactsh_protocol,'http')", 'contains(to_lower(interactsh_request), to_lower(prefix))'] cond=and

## Embedding
/O/y6Rj79v769AXsEvwQEPQP+/cNBvACBSQF7ei+Effq+vQD+/z8BwIO9+/7CAEG8wn/AAAOBPUPFv4b/AzTDw4OBvjyA/8aDREQEvz/BAb79/P/A//3/Q4e9vkY9u4WDu7tf+gOAQIGDfPsBxUFBP/rCub6DO4K+OcTAgcPCxoOCv4J9/IHCQUAAAcA9PkDBhL2AQzz/CveGPcJ9QcJAPb9+xrw5P4QC/3w+BH7C/wDBfoJ+QX3CQYB7NsS+usC8PsI+fEHA/MtBPwA6gMG5wfr8gYKGOr6+fwCEfT91Zn++fnX5voC+woZIfzP+PcK9AEK8/ru9QzsNgoF8P0KHfUNBg0cHgPzBP7gJfn1CBgABfcJGPrz6QP+/A35BOoL/QzxIesDIf/6DwHz/PoNCQoF+PYMCwwR+PoI+v4c9aACEhAA9xPr3PMAEe37/xAK8v3qCg5FD/sDEhYNBPn9Fg7//vb09gUB/fcIDezs/A/uAvL3BvwQ9QMNBgnrAQn6

## Metadata
- source: marked
- severity: high
