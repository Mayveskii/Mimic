# Slot: 7d0e1de6fa1d9cd6
## Domain
security/nuclei/medium

## Invariant
HP LaserJet Configuration Exposure

## Context
tags: hp, laserjet, printer, iot, config, exposure, misconfig, intrusive, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/configs/hp-laserjet-config.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/hp/device/this.LCDispatcher?nav=hp.Config', '{{BaseURL}}/info_configuration.html?tab=Home&menu=DevConfig', '{{BaseURL}}/SSI/info_configuration.htm']

## Gate
- word part=body values=['Configuration Page', 'Device Configuration', 'set_config_deviceinfo'] cond=or
- status part=body values=[200] cond=or

## Embedding
6fHxDCHw/BDi+wbnCA0NJQX08vUeBBX0/hYD9wDSBOv3Awr89PQVCBPv3QwDCgwADPgc++8NB+goFfzw9CfNGfsH++DtB/MA6yYj/wn9Af8BJOvq7PX9Bwf07ecSBgX5Hu4Bf+QNBhgL8+b58fwRCRHrBeoFBxwEDgkbAwUCEAsG+/P4DwUD/Qb+IgAW8grvCCziCQDkEB7lD+0HCQUPCgTx6yoBzuv9APP1BfoD7P39EvsR/PDtAAsC3vr8EfL56xAS9gYCAOQTBvIM6Qzy5AH55w8G9uUQ/xwcBQ/t6oP56Qjo6O76/wIQDf/J9wYU2fgUEfna6w8UMPcJ8gH58/EP/vUb+QP7GOveL/j8Ewj/AxP7Ehz95QD8CwcO/ewQ7P3pJvL/KQ//BQf5+gzyCf0QCP8VD/UZ7u0G/gAZ45T+EhXn/wjnDvj0FvYGCB0LA+wB/Pg6AusS9CYOD/v//voA/fr6AfX+FfraCO769RDp+AwHHwkMEOUHFAMM+BP/

## Metadata
- source: marked
- severity: medium
