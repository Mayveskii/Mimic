# Slot: fefaead55e09e0e6
## Domain
security/nuclei/medium

## Invariant
WordPress Newsletter - Log File Exposure

## Context
tags: wordpress, wp-plugin, newsletter, logs, vuln
cwe: 
provenance: nuclei-templates/http/exposures/logs/wp-newsletter-log-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/newsletter/error_log', '{{BaseURL}}/wp-content/plugins/newsletter/classes/Newsletter/Logs.php']

## Gate
- dsl part=body values=['status_code == 200', 'regex("\\\\[\\\\d{2}-[A-Za-z]{3}-\\\\d{4} \\\\d{2}:\\\\d{2}:\\\\d{2}", body)', 'contains_any(body, "PHP Fatal error:", "PHP Warning:", "PHP Notice:", "PHP Parse error:")'] cond=and

## Embedding
/f37/Cv6/QP5/wAXAQsODvLy9fQP9x75/wPyBfHe8ez37g4C9vsMDQII9P35+w35//ocAQYRBfUg+fUb+RPDEvUA+gT1FPP/AR8U9g78+f31GPXi+/0G9Bz59PAQAfDvEPn8f+wOEwEK+uT8BRIZ8wnhCOocC/wKCPQmAwERDA4iD/ADAfoG8QbjE/8F9vfk5CboCQjv7jX69v0FCAYHBP/n+CAE2gIK/uoACQjsCv8PBAwK+e4IGAQC4woWGvzq8P/+CPsSAOb9//UD7gkA9BL18/0Z+ukA6RgRBe/o6oT9Bwvs4v8C+g4RBvfPF/wU5wkPA+768hQCFx/37fMHDtkKD+oF8fHxFe3tDvQB9wv1GQcLDRfo6QD5/xn/C/oN8vvuJwP1KQP0DRbr9QT6BP4YD/Yq8PoiA/Lz7tUL/Zv/HhP2BwL0Bu/7EfUBABHzBgL95fU9Ivj7AR0G9/78FwQBCggLBO30HPby/OUK+wT/EPv6HQ4JD9kC/vwBBRH7

## Metadata
- source: marked
- severity: medium
