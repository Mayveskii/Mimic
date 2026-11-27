# Slot: cfd79dd568eceb96
## Domain
security/nuclei/high

## Invariant
Chamilo Installer Exposure

## Context
tags: misconfig, chamilo, install, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/chamilo-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/main/install/index.php']

## Gate
- word part=body values=['Chamilo installation', 'Installation Language'] cond=and
- word part=body values=['<title>Chamilo has not been installed</title>'] cond=or

## Embedding
8vsABx3m/Pn36AHmFAMKGfwNAfYJBRv28BIKAQjV/vT/8wEQ7PTwAAIE5QX6DQoND/oWCv4D8wEiEQMFBRvQEgkECvD9EPn/9B8iAwn7/wYJDe35A/UDDxMC9u8WAfEGBfTwf/UC/w4I+OwCDAcFAAfvE+gWBQcLBfAf//n+DRkD/vr9CQr9+gLsE/v//v/08AjkJ+3y6R/rEfn+EwrwCgPq7iwE5/cA/vT7FATsBP0HAv8KCPb1Gwn75Or6C9/9AQEGCwb2+e8RF/373Q735Ar++QwECu4P/gsiBfzz8IIK8wXc5voG/xUOBvjn+/cO9v4HC/Lt9AwLIyb28BT2CfAKB/gHCf4DB/PhGwD4FwT6AhP7Cxn/6Qz4BRMRGuXy8P3eD/UEKgT1D/7x+Qby//4G/QAd8gQgAADy8P8d5pz1JAjv9x/hAO7xEvD8BxACCPT59vI1Ce8I8RMF//0V/gf+Bgj09wr1E+8A/NcECQf4Bvv5DhAAAOH7/wMEEvvw

## Metadata
- source: marked
- severity: high
