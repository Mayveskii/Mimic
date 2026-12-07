# Slot: 4bfc8edde3aced70
## Domain
security/nuclei/info

## Invariant
Society6 phishing Detection

## Context
tags: phishing, society6, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/society6-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Society6', 'Society6 features art prints, home decor, bed &amp; bath, iPhone cases, apparel and tech accessories you&#39;ll love with designs by artists worldwide.'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"society6.com")'] cond=or

## Embedding
/f369SzvGPr28AsE9gIMGwj7CfgK/fv2ARj66+/TC+8O/x31/voEEwoCAQX0ChEF+wwRC/EqGwAXBv79/hjQEAQF8/r7/A8F7RsLFP/2/ALzEQLk8+PzDBH/+Ab9BwH7/v79e+oIBukY8N3qAO0N8xXnAO4OHvrv+QIiAvkKAicCGvQM8AMDFATj+Pv4AQD69REFDuz6ABrl/fz7HgD9AfP7CEAizgAID/LsGvwA5+oAFQcN7v70FPf79e4RFuny4wAJ+Q39DgQQF/n15AIO3AII8foG/+TvAQgK/PwI6oH5CP/05P/xBQgUGvXlBRP73QgN8f796vf+NR4D9AADBOMOEgIMBfT0APTo+fn68AsQEQIIE/X54ucBCQYC9+0i+tPzF/H4KwLy+gH94/sJBP0PBvIa/fwq7AL/AOkVB50KJx32/Crf/vcJBgMGBQ8V9fsK+Q5AA/D6DhAF++/v7gH2HQAE+gn9AecFE/0R9w0H//b6BhcLEP8CA/QACQHv

## Metadata
- source: marked
- severity: info
