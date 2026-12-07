# Slot: a2ebb0f2d5e9ccc5
## Domain
security/nuclei/info

## Invariant
Zhihu User Name Information - Detect

## Context
tags: osint, osint-social, zhihu, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/zhihu.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.zhihu.com/people/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['zhihu:voteupCount'] cond=or

## Embedding
6gnzASMAGff08hPtGQ8UFgIF9/P9AQvyCRj49f/ZAAsD/wnx//77DxEMAQv9Fw0J8BANCPMrEv8jG/EF7AjRE/j7/eD1/RQD9hH99g73+gTnDwHz9O4BHA4A/fUYBvj4EA7wf+0D8vki+ePvAfsQ+P7oBe0VBPvu9wcm9fYTFRYHJ/0M7Qj9Gxvo8fIV/A3n6xAADvryCRjg8fYII/z2Ff3sAB4SwvMbGOX+FQH+/fQADwAT7vT07/cI4usO/Orw/AkCAQT6+eoeDvv37/MM5f3v/QTzC/D+AwcbBf362IX5/wTk3fv6CwkcGeXfDwgZ7voJ+Aj1/Pf3MSD6+wj56t4IDfMECv39AQ3kDgD/7xH3CBoVGe354vXz/QUO8+UB+On/F/L6GPn9DwAF2RMGAO8sDvwYBPkd9Q0EBvAe9pAXDhr6+hrY/QALAf/47yENBfYVAwBPDwP0/w76DfXq9vYJIPzw9gzm9tUBEOz8BwUGC//mEA4TCgL26PwZDwDs

## Metadata
- source: marked
- severity: info
