# Slot: 3fe73fa3a663cdfe
## Domain
security/nuclei/low

## Invariant
WordPress Events Manager - Full Path Disclosure

## Context
tags: debug, wordpress, fpd, vuln, events-manager, wp-plugin
cwe: 
provenance: nuclei-templates/http/misconfiguration/wordpress/wordpress-events-manager-fpd.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/events-manager/classes/em-event.php', '{{BaseURL}}/wp-content/plugins/events-manager/classes/em-booking.php', '{{BaseURL}}/wp-content/plugins/events-manager/classes/em-location.php', '{{BaseURL}}/wp-content/plugins/events-manager/classes/em-person.php', '{{BaseURL}}/wp-content/plugins/events-manager/em-functions.php', '{{BaseURL}}/wp-content/plugins/events-manager/widgets/em-events.php', '{{BaseURL}}/wp-content/plugins/events-manager/admin/em-admin.php']

## Gate
- dsl part=body values=['status_code == 200 || status_code == 500', 'contains(body, "events-manager")', 'contains_all(body, "Fatal error", "Uncaught Error:") || contains_all(body, "Warning:","failed to open stream")'] cond=and

## Embedding
/u8C/CH19Ajw/AIH9QwKAwAc/PIU/AoD8RkB/Pre9uP49yMC8gECEAb6C/kb9BML6u0XAvoEBgcqEPgUBgTUD/kK9vn3C/H7DxoT9BIJ/RACA+/pBe/9BhD89+URAvT+Cu31fOkT9AsWA+7xAw8P8x3ZBu8CFPAVGvwjEvkCAxINDQIF7AYL+gf3Fv3uB/X67hzZ+QgK4hb17P4JCBL7Cfn4CSX10wkO+d/c+Pzj//7/E//6/u0AGQP39fEGIOj58O8U/wgICOsAAvAS4vjn3f4G5wII7voF8B8OD+gF9oHy7AXS/wX29xoaAgLfCfgP/v4gCPAD6g3+KxYN8AMD+90EDfP4EwbwBgLqE/MN9BEGBf8VFgwC9PjvDQQIBf0J/fjmK+3zEAjsGwT07foHCREdBe4O+fYNB/D03+4N9qD8Ig3w9xPp8PT6CPH3EBr1FAEN/gc1EvsM+QsY+vf7FAwIARIJHv36DuvrAuH9ChcQCQL9DwUVBd32/f4PCQnr

## Metadata
- source: marked
- severity: low
