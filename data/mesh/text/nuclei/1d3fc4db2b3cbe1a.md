# Slot: 1d3fc4db2b3cbe1a
## Domain
security/nuclei/high

## Invariant
WSO2 Management Console Default Login

## Context
tags: default-login, wso2, vuln
cwe: CWE-522
provenance: nuclei-templates/http/default-logins/wso2/wso2-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=header values=['/carbon/admin/index.jsp?loginStatus=true', 'JSESSIONID'] cond=and

## Embedding
6/EH7B77+vr6/fMCBBkY//En7+0FAg/k/wf6B/vSA/P9AgXy+Pn0/xn8/f0E6BIMAwAnA+sVHv4NCQAS9AC6IAsE/QHdA/ft9RAcCvf/FhbtDP/vAgz8AgoA+uUN/vAFFw7rfPoC8/UZ/+njDvcNEhjVA+MDEP8XD+Ye+BQOIQ0NDOgK8wf7EB7m+w8A9uzv8BHv/gML/Sfg+vcKDAoN9AL1EAYJ1AEa+e3kDwzj/vQaEQQT8f7yDQT93PT6E+zy8eoUAwH+9+YtKvny9BAG6grw6QUN+9Tw7AsYEvsP1oEZ/AX06PMS8AchJP/XBgsM9PcO/Ov/+wMQKgcD4wv6GO4h9uciFesHAQXoF/L6+An29iX1B/8H8OjtCgkAAOIH6AzqG9r7DQb8AQn/8wAOCN8gBfArAvwrFP/79e8U+5gEIQIBAQ7k6voNEf4M+RQW/wL2+uksEQb89iIIGA7yEwcU+AjtAfnYEej2B9IX9hP/EfYDFw4KHtkA5Q8FH/cA

## Metadata
- source: marked
- severity: high
