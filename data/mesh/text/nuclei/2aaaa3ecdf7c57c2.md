# Slot: 2aaaa3ecdf7c57c2
## Domain
security/nuclei/low

## Invariant
WordPress Coming Soon Page - Full Path Disclosure

## Context
tags: debug, wp, wp-plugin, wordpress, fpd, vuln, responsive-coming-soon
cwe: 
provenance: nuclei-templates/http/misconfiguration/wordpress/wp-responsive-fpd.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/responsive-coming-soon/responsive-coming-soon.php']

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "/plugins/responsive-coming-soon/")', 'contains_all(body, "Fatal error", "Call to undefined function")'] cond=and

## Embedding
8usACBgD5QrzAggC9A8QBQsE+fgXAhXx9QIL9ADk/fP59RUI//4BEfsE+wEPCA4C7/AO/v8ADgIdA/8TCQLUEPwJ+PT3CvL4CBga+BIABvkJDvHx9fEEBgf8A9YPCeX5EO/6f/AaFPoM/vj+BgkK9hLn/+D/BwcMCQAYAPgHAw0FEgAJ+/76+AL5C/v2BO/j7BbtBgUC8h347fcGBAUABggA+RPz0goFCerp8QjuAv3/DvwE/P74Df8B9wIMDu724wMJ/AP/B/4GAO8T8fUG7AAB7AEU9PcD5Q4cEvnz8aMA9gzs9QP5CQ0SEAPhAPgZ9fkPDPX66w4FJA8L7v4J+9sSDvv1/QL+CP/jA/X5/BIMCQAOEw4J9f/6CQ0E/AME/vTyHvT5DQf8FQDu+PMEEwAWAvMUAe4GCu309doK/KMCFBnlCCDm9f7wFvr6/wsRA/r88/NCDfz6/gwG+/wCCAEDAfkGEfX5BfABA+kCDAYRCQoBBA8MD+bz//kOBgvv

## Metadata
- source: marked
- severity: low
