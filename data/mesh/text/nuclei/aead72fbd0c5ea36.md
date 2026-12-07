# Slot: aead72fbd0c5ea36
## Domain
security/nuclei/critical

## Invariant
Xfilesharing 2.5.1 - Arbitrary File Upload

## Context
tags: cve, cve2019, sibsoft, xfilesharing, rce, file-upload, intrusive, vkev, vuln
cwe: CWE-434
provenance: nuclei-templates/http/cves/2019/CVE-2019-18952.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<OK>'] cond=or
- word part=body values=['{{md5(num)}}'] cond=or

## Embedding
694B8Sfi9PjtAAvzBvr+DAQB9AIc+gfg7f735/PEBOcJ8RD18/r6CAQS7Pzr8O8DARQM/QMS8AARAwAS8w/cIxIQ+vj3Eu0K+R4m/R775/z3DfID/QgE/BP99f4j++MKEg4Jf+v5+vwXBPXuCvsLAxHjCP/zBfL7BP4XAAALChr6CAwN9QYJCvgCCA73Bv77/hn4Eg7wBhff9AH8HPnx+gXx8jrx3QATCfXx9grt/vr3/AMKAAD5GAIB6gwVCvL47+8VDvMDBuQlDAgM7+P+9+74AgD9+toO8BUIDOj8/JEG7/H26wsF+w8dCertAgIM7/YI+fj5CRcELw4U/gceEtYF9fYaDA4BAf3fEPv3BQb8AAAAERXy8wb//xbv/PAQ/QDnC+3/JPwG+BLrBvnyAg8L9wES8w0W+wD47/YV7ZX9Dwz2/Bjr8hfyCe3zBgMWBBrs/vc+BwP+9RUIAfD5CAL9ARcIBQD4Bfr4/e4LAwj1Cgb0BRkIDPT+AyT5CA71

## Metadata
- source: marked
- severity: critical
