# Slot: a5b0ef22abe4e7c4
## Domain
security/nuclei/low

## Invariant
WordPress Meta Box - Full Path Disclosure

## Context
tags: wordpress, wp-plugin, fpd, disclosure, meta-box, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/wordpress/wordpress-meta-box-fpd.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/meta-box/meta-box.php', '{{BaseURL}}/wp-content/plugins/meta-box/inc/loader.php', '{{BaseURL}}/wp-content/plugins/meta-box/inc/core.php']

## Gate
- dsl part=body values=['status_code == 200 || status_code == 500', 'contains(body, "wp-content/plugins/meta-box")', 'contains_all(body, "Fatal error", "Uncaught Error:") || contains_all(body, "Warning:","failed to open stream")'] cond=and

## Embedding
CuH3CSb17wPmAwj99g4aCwcf7vko/CP4+hMA8e3RBe/zARMC8P0DDwv6BAIMFA4JA/EJD/wVBhUnCfgZBQ3KEgQg9Pn7BfDvBBgXAwUAEhkFEOfr/+gH+gf7BtoLAezq/O75f+cR/QUbAPb3ABAK+A/e89oCFv0GEfYoBOEKDA4bG/0W+gcDAAr9Efzx/+Dw5xfb+A8X+hzl6fMLDxQLAfz79TX/0PoBAuDq6hHn9u34F/n/+eX9Gv4C9ucDIuwI4P0F/xAL9egGB/IO6f711Ajy3wUI+P0O8Q8bG+7c8IT49gzb9fj19B0kDfPhAwwf8/YVB+kB1RYRPg8S9QwG9tMQEe30EATq+gPbGe39/A8TEgQMFRIN+uHyHgscDgUH/+zzLen3FgDzGA7qBf0NDxUWBf8TAv0WCAD86ucS/IoFJh7d/i7l6vHtG/n4Ef8FEgYL7/pGBOLn+Qz//QT5BgkF9vwCGfbzANXx/dwVDRQCDhb8CAEGC9Hg8/MTCg/z

## Metadata
- source: marked
- severity: low
