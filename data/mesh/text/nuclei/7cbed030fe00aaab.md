# Slot: 7cbed030fe00aaab
## Domain
security/nuclei/info

## Invariant
Webmin Admin Login Panel - Detect

## Context
tags: panel, webmin, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/webmin-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/webmin/']

## Gate
- word part=body values=['<title>Login to Webmin</title>'] cond=or

## Embedding
6AsH9CEFE/n27wn6CScLC98f+fkRDxPt+R3w8//VAunx7yD8+wAH+g4F9vz9AB0O7/0vBxAl/gkJ/voU+wzGGwcL/ertDf757w8FCQn1Ef79DAT2//T8Dwrw+vj//vDoEAX1f/oK/PgLBO78A/sDBBDsAeb1Dff0+uso9PsaDBYDB/IFDykSDSr5BgH49wfk2gbvDev4Bzz4AvUPGAQLARHv/iUN0QL6/uXwC/L68ekDCgsHAfHrHfwJ7/MKAtr78AAJCwzu8eMfGPMT8gD36wz36B4MD9oF/RwPCvoC2oL/+Qbo7/79+QcKKgDh7wUQ7uz7CPkC/gQPNwIN+wD3DPEbCOMS7+oBB+vUCgAS9Qf1FA0HEvQG7gDpEAkQ+PgM69XpIOT4GQ36BQHw+QEJ7uUbAOwa8AAWFP//5uUXBZAdFh3u8g/v9OMLCfcA8CUR+/4G9/xGDhT8AwQPBADzGPsJFf7o/PLfFO7tCdsECAYEEfbtEhYgC/nyCPQNFPzr

## Metadata
- source: marked
- severity: info
