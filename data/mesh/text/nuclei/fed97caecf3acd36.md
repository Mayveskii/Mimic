# Slot: fed97caecf3acd36
## Domain
security/nuclei/low

## Invariant
DomPDF - Configuration Page

## Context
tags: config, exposure, dompdf, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/configs/dompdf-config.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/www/setup.php', '{{BaseURL}}/dompdf/dompdf/www/setup.php', '{{BaseURL}}/js/dompdf/www/setup.php', '{{BaseURL}}/portal/application/libraries/dompdf/www/setup.php', '{{BaseURL}}/sites/all/libraries/dompdf/www/setup.php', '{{BaseURL}}/vendor/dompdf/dompdf/www/setup.php']

## Gate
- word part=body values=['HTML to PDF Converter</title>', '<td class="title">DOMPDF_PDF_BACKEND</td>'] cond=and
- status part=body values=[200] cond=or

## Embedding
6vf6+R369Q7p9APxDA4MEOYdBgIbAw/m9RP+8QfkDO359wf98e4FB/AD4Qf//Qf6+QAV/g0S/P0j+/QA/yjLIfsK7wD4EPIS9xcf/gT1CwgHCfztCQAR+gAM/OIFCOwJGvoHf/MKCwcACe///AUP+Q/hDt0HEAEIFPgPA/8EDBID/PEK+PgIAQP+Dv/6Bu7r+hjmE/H+/iH4B/UBBPkACgsB8zP40eEN9fDlAwUA9wj+EfwTBvruEvkC6f4OEu/w9f4CCPv8Be0ZCAIH6gvw7AYA7R0JAPAQ6RIaEffq5ZQC6P7n8PsJAAwVEfLT8gEi4vcJCeTh9BkBLgj53wQPEfEI8/ELB/oPBgLlD/IFExL4BQ3u/gn59vHvEA0LCfIQ7/fmFvPyGQz+DATnBAr6DAkK++sPBfMT++348vkTAZwAKRz2Ahbp9Pv3H/gCCB/5CPjv/fs3AvQI/BcKDP0A/gHz+QfzDOv5DfIC/tkJCgXvAw4GERIKCOnvBRAFEBT9

## Metadata
- source: marked
- severity: low
