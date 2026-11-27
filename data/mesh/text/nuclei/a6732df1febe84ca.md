# Slot: a6732df1febe84ca
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - YouTube SuggestQueries

## Context
tags: xss, csp-bypass, youtube-suggestqueries, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/youtube-suggestqueries-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'youtube.com'] cond=and

## Embedding
/O/w5gcN9hMBDwIOCQoSCQoJ+BIODgft7/wQ6/zMBOj6+QT+APrzDxP/9PT7ABH9BgELD/sEBO4XBPQU/gnPFPYYAPXzDgAF6BYUHwjq/f7/8vL3Efn8DRQN+/Aj/eDoCwLyf/8KDwES/OzyCAwU+hD5//gEDPkE/AIbCRH4AR4C+/r5Agb4BA0BF/IEAQPz/hH6DOvu/BD6AQAEBP3r/QLn9CMN4fUH7vPk++nv+P/+BQcD7O70Iff6/PsFAt/z7vT99wb1CusiBvv78P8H8g72/AD2APH4CQoN//QL8ZTn8gry//71+RUaH+nhCPIK+voK9vsA2gH1LicL+PsIC+j/FgkNE/H1FfHYCfP/GfwECBL2Hg4J6gIJ/wAL/egD+ATwDgDyJgr1BBf18+/2EAED9wAL9v0XAPz/7f4RAKv9Cgb99Bvm8xIAIPv8+QMGCAYHBgA9EwP2/BoJAfb0Dw8BBAT+A//u7vcF/egPARkIBv74+RodAOsC9/kCFBj1

## Metadata
- source: marked
- severity: medium
