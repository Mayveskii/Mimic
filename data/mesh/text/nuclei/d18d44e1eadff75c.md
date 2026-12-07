# Slot: d18d44e1eadff75c
## Domain
security/nuclei/high

## Invariant
OpenEMR Setup Installation Page - Exposure

## Context
tags: misconfig, install, exposure, openemr, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/openemr-setup-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/setup.php']

## Gate
- word part=body values=['<title>OpenEMR Setup Tool</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
+vn5BCH05Aj29xbhBwoTHPQMC/kL/Cbx8hX87QjX//QC+/cS8PAD9/z92gIECxb9DvUXAP79/fQdBfUJ/hPREgn9AfH6B/oC9RsaBg4AEwEJCfXv+/MLAQv88OET/foLDvXtf/UG+xER8vMD/gMP9QndFPQHAQ4GDekGBPP6DhP48QD8CQX9CAsDDf/+/vng7AzsH/Hn7B/xEf31Df76CAXw7y7/3+T//wX5EgcCF/kODAUDBPntFQXw5Pz2C+n3/AEH//74/uMhD/4U3BAH4wf75AwS/ez98QYhEf717If99A/j9v0BAAIXCgrXAwAD9f0bDvfu+BAGLx4E8QkHCeQICQEUFQUBA/HcF/f7GAT3BAwFGhD46Qf8/RMED90I9gjiFef5GgkH/QTp9wD79vgE/foT6/wTAu8K7vwn+Z8BHxTu+xfpBvD0CuvzAhgD/+/6AP85DekIBxAC/RADDxL8AgHxCQHyEQQMBdsKDAgAAfr7Dw4NCuPwCQYCEvr0

## Metadata
- source: marked
- severity: high
