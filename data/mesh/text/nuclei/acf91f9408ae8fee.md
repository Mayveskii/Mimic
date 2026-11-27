# Slot: acf91f9408ae8fee
## Domain
security/nuclei/info

## Invariant
AppFlowy Cloud - Detect

## Context
tags: tech, appflowy, appflowy-cloud, detect, self-hosted
cwe: 
provenance: nuclei-templates/http/technologies/appflowy-cloud-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>AppFlowy</title>', 'APPFLOWY_GOTRUE_BASE_URL'] cond=and
- status part=body values=[200] cond=or

## Embedding
+O3z/yPuCwTv8Anv/gEHDf4J+u0SBwP6+RP76wPe9PL7DgwC//D4BAb/8w/9Cw4O7AMaCOsM+wkbDQ0IBxbPHgMN6+//BgoH7iAKCCH1B/b9Bu4D8fz2CxYJ7v0MDO/qCO8Cf/AJ8g0S9urcEggPBQ/r+tkJCfwD+AIp7fcOFCL/E/QF8AcAERnp//b1BQHo7RH6CfPs9x/u/P4QFvr5DPTz6iIJwf8RBfPvEQL36u/2ChEO++kTFwkG++MJA+TuAf8G+RH4EOsZFfYI5AME6v/6ARACAuMDAxILAfTx5o748fr07vcOAg8YEfvY+QMH7vwFCPLz7Qf+OQYF+PsC/9kCCfj7/PLsCfjeGP36D/8BBQf+BQIH7v0B/BQO/fAn2u/2COkSHvz+HxD09QgFDO4ZDvUh6Q0S9QwA+O8dBaIRIRDuBRvr+QX3A+4F+RAU/fMADAU8B/UA8hUPDfMHA//zDAX/9fz5Bt/3+vMRAwsLD/z7Bw8QBvnx+v8IEhX5

## Metadata
- source: marked
- severity: info
