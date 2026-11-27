# Slot: 7d77da3b8be0ecfc
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Bazaarvoice API

## Context
tags: xss, csp-bypass, bazaarvoice-api, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/bazaarvoice-api-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'bazaarvoice.com'] cond=and

## Embedding
9vL39gX1/Qv5DQoGFPwJ9wkL/w8OAwnj7AsH5u/JBPH/+BH5+PACFA4B9frr6QgNCPwHEwEKDeUfEgYL9wzNDvcR+PT3/wQJ7xkXFQ3q/fv2+/r6B/sFEhsL/vIZ/9/u+/nuf/0TBfgD7+j4+Q4MAwf1+vIHBfYH9QYWFgYBBCT5CQ32/fj6AwkFDeUABfbzARL/F+/p+BH8BgQN/gHx+//k+S8N2AMI9vTuBe7k/wD+Bv4C9+/mDf72/wQD++v46+//+Pz8/OQkFPkB9/QC+v7wAQ30Evb4Dg8HBO8K9Zf28gPu9v7r9g8mIezuAvsH/f8QCPn95xP2MxcI/PgEB90JDfwFFvz+Df/qFvr2FQsJ8g/xJgMK9A35A/0H+/f89QX0CvvyKgne/Bb1+QL9Cw8V/gUZ/wMe9fv++PgXAqr1DAj18xTo7wEFJQb/+AIHDgwJ8AI8G/z5BB0HFPnvEQsCDRkDBALq/OwB/+IMABMCA//p9w0RAuT4+wT9EhXp

## Metadata
- source: marked
- severity: medium
