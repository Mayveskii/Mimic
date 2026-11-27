# Slot: 0afdabcbc433687d
## Domain
security/nuclei/info

## Invariant
PHP_CodeSniffer Configuration Exposure - Detect

## Context
tags: devops, exposure, php, phpcs, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/configs/phpcs-config.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/phpcs.xml']

## Gate
- word part=body values=['ruleset name', 'rule ref=', '<file>'] cond=and
- word part=header values=['application/xml'] cond=or
- status part=body values=[200] cond=or

## Embedding
7/X7/iDxAg367fj+/hQDC/UYAPEYBQb27gcJ/wLbBOr48AX58fjzBfj54AX0ARPz/f4S6f4K+P0bFQf+/RPOEgIPBPQKC/oJ7iUgBRoC/vj+A+z2A/oKBxX26ecS/PAIDfYCf/L+/vkK+PcDBff6+RPyCPL+AggUDe8Y/Pv5BCATB/wKDwYBBvsICwP/Dgnz+RfaEuTuCRf1/ecJBfj7AxLz+xz/6ff+APbrAgL6/f/tHAcHCPr3FPvz4+wFFePp4QMB/QoHAuUQBfcc7Qny6Pb/BAwF/ecH7yALCwLq9pP++vfq5gkACxEGE/zq9QIM5wEHCfb37hj9HhgE6wMA+uARCe4aAgkGA/vkG/PoCAb2CA3/DxX29gP0DwEE+ggGA/7yH/QFKAf8EATr8hTtGQYCBu8TBQUW+/r37Osk95X9EgMB/B3r7wH3Dv8ABx8ACfryAQU++fMDBBUdCwkUAOr2Avvr/fwJDPP2/ugH+RPmDAYEBhQU+fr/Cgr2BRn1

## Metadata
- source: marked
- severity: info
