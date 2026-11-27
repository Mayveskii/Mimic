# Slot: db590dc3cb9f7d4b
## Domain
security/nuclei/critical

## Invariant
WordPress WP Fundraising Donation and Crowdfunding Platform <1.5.0 - SQL Injection

## Context
tags: time-based-sqli, cve, cve2022, sqli, wordpress, wp-plugin, wp, wp-fundraising-donation, unauth, wpscan, wpmet, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2022/CVE-2022-0788.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=6', 'status_code == 200', 'contains(content_type, "application/json")', 'contains(body, "Invalid payment.")'] cond=and

## Embedding
7ef4/BH2AP75+w0PEAP79v759QsM9gPx8PkF9PzJEe388REBA/3uHAcL9Q0N7/v6/AsI8QQbDfMOG/4JBBHTDvwTAvn7AgX+DQ4UBQEEAv8DDgL8AgIG/xYC+OkE8+4ABQHuf/AM7u8T9/3jBAgDAR/r9AL+BvMCAfoKCPoMCxcVDg0H4//+8Pz9DfH4+P7z5iD4Efz69xvuBekSDg0C+Pr58B3+1PgOAAP99/36AfjpExIR+QP1Dvz48fwdDfvq4v8M+/sGG/IT/e4M/QMC7QnzAxP5BPUQ6hQGF/gIB5j8/Aft9/r6+hMSCvb+BAUG6vvy+AIN6wUHLRT69QcQ/tcHBPUE+Abv+AblEQgJ+AoSB/r7FR/z7QT+/BPxA/X+9g7xJvroLvwFEf/37wMPAwT+DfoOBAoNAfv23/AE9qYLCwzy9gXf7+rvFwsGBgX/7/35+vsrFv/9BhIYDfH2F/oKAAkB/fj2G///AvoY4wIPAgb/9PoMCvYIDfz+/hPq

## Metadata
- source: marked
- severity: critical
