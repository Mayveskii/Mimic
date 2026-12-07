# Slot: 9b1fbf0db9db54ff
## Domain
security/nuclei/medium

## Invariant
Firebase Configuration File - Detect

## Context
tags: firebase, exposure, config, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/configs/firebase-config-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/public/config.js', '{{BaseURL}}/config.js']

## Gate
- word part=body values=['apiKey:', 'authDomain:', 'databaseURL:', 'storageBucket:'] cond=and
- status part=body values=[200] cond=or

## Embedding
5Pj28zHvDf7e6gL2FxgNFgID9vAVBh/r9hX+/PjmDejx8Qf98/juAAoB6P/zAgn99fMf8QAR9gYND/0T+RzTDAIH/OL9DfoYAiMTBAT6BQf4EwQAAfQBBBsF6fUTAPT+E/L3f+8C9wYH8+T5DA0QAf/r+e0LCfwLF/kX+AUGBAsTEff++w8CCQ76CggE+gTs9BXaHef3BSHpB/kDC/UGAQYA/Q7v3/r+/e/lCwL5APQDEQAJ++8BDgn24PgKC+vy+PT4AgwGBOofB/sO7gnv+gjs9xYCCu0C+hsZDvjy7I/5+gHl9+4HAP4PEf/sAPUE5/YbAuru+BMMJxDv9AnyBOkT9+IX9wEHCvbaG/f5BQ72DQ79Dgb67BD5DwYQ+v0X6/D4CeX6FvwJBhf1+v3+CQ0CBO4fAwQeAfn59/UQ9qcAFA/w+xT4A/f6Dfz4AhwHCQDv+PtBAPkN+xgQFwEPAQL4/Rf++Pn3Df72AdbwEQnw/QLxDBIVD+ruAQ8DDAvz

## Metadata
- source: marked
- severity: medium
