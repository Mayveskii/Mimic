# Slot: 85cfdbf15cbe2b33
## Domain
security/nuclei/info

## Invariant
PageCDN API Test

## Context
tags: token-spray, pagecdn
cwe: 
provenance: nuclei-templates/http/token-spray/api-pagecdn.yaml

## Actions
- mimic:http_request method=GET paths=['https://pagecdn.com/api/v2/private/account/info?apikey={{token}}']

## Gate
- word part=body values=['"username"', '"email"'] cond=and

## Embedding
1P0HDCv6AhLh9Af+CRQIDAIL+vwOBhDs+xwI7AvTFfzr+Qr6/OYSBQsN4w4TERoW9A8W+v8EB/MVCgEM+BLJDgYE4xL1BwgDBSsSCwcDDf7vAP3sCQXzFg0ACOgCBeb2F/r5f/D19f8G8vPY/A0SAgrk/80ACvT8BPz+8fwJCRnwCwkE7vUK+wvz+wP6CvoC4vsAE/8T8i/sBPcMHg8HEhL97zIAzv4L+vjwAfQH6QABDBYT9/X7FRT//P0PA+H35RX48gb2B/wi+AgW8QQG6wAE3QsL8eUB7wMWH/r94oHv8hf96vgH+xAQHfDUAfoM6wIF/+L53RgBOhT89/cG9u8RB+MMB+b1/QTRIur4+w8C9Qr/FfUG9P75AAIJ/PcJ9gLsFAIBGQ4EBPnu9f4JAv0Q9OsdBQYi+/4T6voYFJIHGiXw9SDz2wcEIfHq8SUF7fEHAQU/APsGDSIWAAUE/AAHBQDu+fX3C/7+BOsF9vj8B+78AB0WD9nj9//yAg70

## Metadata
- source: marked
- severity: info
