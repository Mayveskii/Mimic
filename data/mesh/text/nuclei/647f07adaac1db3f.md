# Slot: 647f07adaac1db3f
## Domain
security/nuclei/low

## Invariant
WordPress WPFront Scroll Top - Full Path Disclosure

## Context
tags: wp, wordpress, wp-plugin, fpd, wpfront-scroll-top, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/wordpress/wp-wpfront-scroll-top-fpd.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/wpfront-scroll-top/wpfront-scroll-top.php']

## Gate
- dsl part=body values=['contains_all(body, "Fatal error", "Uncaught Error") || contains_all(body, "Warning:","failed to open stream")', 'contains(body, "wpfront-scroll-top")', 'status_code == 200 || status_code == 500'] cond=and

## Embedding
+fAB8yMA/AX3+AP99RsGC/4f9AoU8A8HDAUE3QfQ+OzpBgoI6PwI+hL78gcHEBUJ+fsIARAI/RgVCgMIChLPGBIGBPr3DP0AERce9Av/BBQEFAD7DuIP9BIABNAK/Ov9CfHqf+MJAQoWAAX+BRgM+hnqAtkHCvgPEf8WBPoPDQgSCfLwA/f69hMBE+IHAu/v8yLY/Q0R5xTu7fMQChQNEQXz6xv+yf0W8e7n8APvBQPyGPr3B+n+DAf3BPAMDOr8+vgC9RIeH/YaDeMX7gLm3BP87ggJ9wUI5hcEC/jZ34Pt9Q3N+/j79AIXCfDTCgsUBvgFCADj7hEUQBAN5AgG/e0JAN/0BwPt+AzZCf4A/xARDfP5IBD78P3tCgESCgLuAvrwKe/0B/3+BhHyDAABFRkhAe77BAYRDPf+9uQY+o4AGhvi7Rfx+fzbIvwFBAn/H/4M6v5HD+Ts8BEABfz6Dgn1+xL/Ee32Hub6/+MDEBAJ/AcL/fQOBdn08fcSAgT3

## Metadata
- source: marked
- severity: low
