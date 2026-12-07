# Slot: 1edfd0c1acd8c222
## Domain
security/nuclei/info

## Invariant
Favicon based AEM Detection

## Context
tags: aem, favicon, tech, adobe, discovery
cwe: 
provenance: nuclei-templates/http/technologies/aem-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/libs/granite/core/content/login/favicon.ico']

## Gate
- dsl part=body values=['status_code==200 && ("-144483185" == mmh3(base64_py(body)))'] cond=or

## Embedding
4vf3EC71+w/s6gnxBAMEABAQAv8VDfvu7x4D5v/N+/YQABIK9PT6CAP06PX4/hMG/v8bAf8KBgoL+QD8+CDSIO7+/PX4DAcM6xQNAiDu8vL8BfL99fcGEhX56QD4FO/4CvL+f+0ABe8LAvDqCgUTAAv/9+oIDwD//wQd7fz+AiQJ+vL99wIBEBzjBQvyEQX82gYODOrt/ibp8AYRIADxDgPy8EL5y/wQAgb6EAfq8P0C+gwH+PAFFhX8+PMI//0DC/8G8QwHDu4VDgQR4gUB7vYN9AMP8eD9AxUNCf/774v56w32+QQEBfsGD/fe9AUB8AD+9Anu+h0KPwL/7/j9+vYHDfoRC/XtAPvq/Oj0AQP3FAYGC/gE5fsD+BcG9PMn4esLDeEKIw79CQv+7+0FCAUeAN0N6BAO8g36AvsXBp4CKSbo/BXhCfz3Cvj8AxgT5vb4EwJC+fML+wYABfoPAv77DfMD7AEKEtv9/vYD/wUO/fz4BBsUAP4A+Af/Bhj9

## Metadata
- source: marked
- severity: info
