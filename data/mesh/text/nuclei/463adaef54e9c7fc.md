# Slot: 463adaef54e9c7fc
## Domain
security/nuclei/high

## Invariant
Jinja2 - Out of Band Template Injection

## Context
tags: ssti, dast, oast, oob, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/ssti/oob/jinja2-oob.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["contains(interactsh_protocol,'dns')", "contains(interactsh_request,'srv')"] cond=and

## Embedding
+fLo9BX8+PcF6gzoFgAZ9e8N8vgCCAcE/Rv++fK+C/Lu//r88fb5CAoU7/P+9gcO+goNBggHC/QKHfcb8RXPBw0FCfX1BwUSCxUPF/gDAAD2+QvxBAD3/BUiCPke8fQOAPnyf+4HAwcPBOrvBxMN+/33/PP/HvUH9uUTCQoPDg8HBvsM9/L6BxYCCPYG8PwD/Qn8Avf1+CHjCvYe/xEAA/Xo7Rfz2P0WCwbyChP3EfwACQcP/vz9CQL35+UO9+cG7/cB+e0HAfQsB/sE6+8M7Pr39AwDFuL+8AUEC/391pEH/f/o9v779Q4TGvXa9uwG7/0a8/HmAxL0MgcC6wIXGfQQBQcSHwMIAxjlKgH2AB77BAYCEgLv5Qz+9RMKBOUC8wHvE+YBIPfvB/rw+PsLDQ8W8fgQBfsZ8wIDBAkY+qL4EAr9+BDq4vL9FPAGAQ8W5gPu/QU+Fw7/DBMGAwP5Ewf7/vv96vEE//L8EOTs+RHvCfL8EAQL9gMABALxCgQF

## Metadata
- source: marked
- severity: high
