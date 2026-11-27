# Slot: e3ddcd8a54e88c0d
## Domain
security/nuclei/medium

## Invariant
Qwiz Online Quizzes And Flashcards <= 3.36 - Cross-Site Scripting

## Context
tags: wordpress, wp-plugin, wp, wpscan, packetstorm, qwiz-online-quizzes-and-flashcards, xss, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/wordpress/wp-qwiz-online-xss.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(body, "quizzes/flashcard", "</script><script>alert(document.domain)</script>")'] cond=and

## Embedding
5vX2Cw/5+v3q+vUIGwwK/vv59AUSAAb07/8F5QPQ+/b1AwkI9wYAERQP9fwK6PwFBAID+QMSBPISEPAD/frOIv8b+gbwCvUE/hgKBP70BPEB/fb7DfT9DAkG9e0c9PLtEPX5f/kJAvAO+vTh+A8G6R7l++36AxIVAvkRBRISBhT+EAj2DgsE9h7+D/wD+wPx9h7uDAT5Awn28vUWHhAG7PkCBikF3wj+7uX2+vf79fAGCxMO6Pn1EfYKAfwVDfzl6AXzEQb9D9sdAgD76QcO5BL97/r6+/r47xP+EeP/9ZTw+QLw7gr1BxseBwjdCQEX7AYB7PX75wT9MRQE/BsGEOIWEPwK+ADs+wDYCP7w+AkEEAv/BgUC7f7tAAkA+/YGA/r2Jf/pIhYIBAcH+P4EAxITAgsFBAUdFfTu6vQM8KQIFBDy7x7c8P8AHfb9Bg4XBwUI8fI+FBT4/g0O+e8FEwIAAv4EBwHu+9/2AfoM8wAF+Abq9gcXAOb6+g34IRP9

## Metadata
- source: marked
- severity: medium
