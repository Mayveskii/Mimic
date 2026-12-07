# Slot: 7a1ddf63d13bc7bf
## Domain
security/nuclei/low

## Invariant
WordPress Pretty Link - Error Log Disclosure

## Context
tags: wordpress, wp-plugin, exposure, pretty-link, logs, vuln
cwe: 
provenance: nuclei-templates/http/exposures/logs/wp-pretty-link-log-disclosure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/pretty-link/error_log']

## Gate
- dsl part=body values=['status_code == 200', 'regex("\\\\[\\\\d{2}-[A-Za-z]{3}-\\\\d{4} \\\\d{2}:\\\\d{2}:\\\\d{2}", body)', 'contains_any(body, "PHP Fatal error:", "PHP Warning:", "PHP Notice:", "PHP Parse error:")'] cond=and

## Embedding
8OoBAx/u7QIA7gH/8BgHHf0O+P8a/Bnz9wn9/fzX8+f5+BYI8PUJABUI//QACBIM8/sO//gNCgw4APQZ/xjODAH7+/f7CAPu/xQXDRX2/AcBDv3eAvMLABT77t4P9vf7HvPyfesPAv0T7+3/DgMd6g7x/+cSCv0CC/clAfcGAR4TDOoDAwHz9grwF/wB+Pf97xvuGQD7/S3w+gEICgQJCg7m+Rr3zQ0YAuIA/wTy8fkICAsN+ukJFAv44fkYG+vj3QUEAwgEAe0XDPwH4QQD6vn55QgM/O8T8xEfEOzo4YH9BA7s5Pn89x4VDfrGCv8b9PsF9PP95BgEMB768f4S/9gRF/ELAPT8EvXpE/3q7g/4FRcBHQ8D6AH9Cw0ACPIC+f7rLv3xJQj0EBHc7gMTBf0QC+MZ+P8u//Xu8tkY7Zf3Eg/m/R/d8e4ACvsGEhjn+gQG+Pw3Ge8D8Q0L+/wHCQMI+QDuDfD0FPf5AeQSCQkKFgP7CQMIDOP6AgAE/gr5

## Metadata
- source: marked
- severity: low
