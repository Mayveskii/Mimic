# Slot: d42e9ceced67ec2b
## Domain
security/nuclei/info

## Invariant
Sitemap Detection

## Context
tags: miscellaneous, misc, generic, sitemap, vuln
cwe: 
provenance: nuclei-templates/http/miscellaneous/sitemap-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/sitemap.xml', '{{BaseURL}}/sitemap.xsl', '{{BaseURL}}/sitemap.xsd']

## Gate
- word part=body values=['sitemap>'] cond=or
- word part=header values=['application/xml'] cond=or
- status part=body values=[200] cond=or

## Embedding
6O0J+inxAg/z7x3tBBMUCfQXCP8LGgYA8QAK8QHR/+H77QX8/P4JAwUD8gL/AhUM9gsOB+8LBfcZBwAAAx3SBwcO/ff/CAMI7zIY/gr7+wjyDwHpDesBCiP3+/IcCvIAEvcLf+8BCRMF/erx/Qf8+Pvj/d8LFAoK6uoY6vwGCRwOEgP+9AMEARPvEPH1/v716h33D/0AAi/yAQMRIfX6Cgf29TcOzukJBO3mCRrq8/r3Eg0G/PXwH/gB8/8LDfHg/PAQAwoACOUiBfIE8fsD9Pv+7P8B9/D3Bh4XB+/p7YL18g7l6v8B+g0TGvDR/AsO3wMHAfH24BDzMxIN5gv2AucLCvgGCP/zA/3XBvTzARgQHgMDDQ4H7vb0CxgG9vcd7fHyGfD5HAfsDQfx9vkO+gYQ//ES5v4XBg779fYYAY/7HxDzBSfc/vcJC/rtAyMO8wD7BApPCfj2//oUDgEFEAkADP397v/1DMoAA+IGAgH+E/vuBQ4TDubw/QgF/vvt

## Metadata
- source: marked
- severity: info
