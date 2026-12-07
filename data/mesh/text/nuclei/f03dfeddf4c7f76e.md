# Slot: f03dfeddf4c7f76e
## Domain
security/nuclei/info

## Invariant
WAF Fuzzing

## Context
tags: waf, fuzz, fuzzing, vuln
cwe: CWE-200
provenance: nuclei-templates/http/fuzzing/waf-fuzz.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['(?i)instartrequestid'] cond=or
- regex part=response values=['(?i)access.to.this.page.has.been.denied.because.we.believe.you.are.using.automation.tool', '(?i)http(s)?://(www.)?perimeterx.\\w+.whywasiblocked', '(?i)perimeterx', '(?i)(..)?client.perimeterx.*/[a-zA-Z]{8,15}/*.*.js'] cond=or
- regex part=response values=['(?i)\\bwebknight', '(?i)webknight'] cond=or
- regex part=response values=['(?i)zscaler(.\\d+(.\\d+)?)?', '(?i)zscaler'] cond=or
- regex part=response values=['(?i).>powered.by.fortinet<.', '(?i).>fortigate.ips.sensor<.', '(?i)fortigate', '(?i).fgd_icon', '(?i)\\AFORTIWAFSID=', '(?i)application.blocked.', '(?i).fortiGate.application.control', '(?i)(http(s)?)?://\\w+.fortinet(.\\w+:)?', '(?i)fortigate.hostname', '(?i)the.page.cannot.be.displayed..please.contact.[^@]+@[^@]+\\.[^@]+.for.additional.information'] cond=or
- regex part=response values=['(?i)st8(id|.wa|.wf)?.?(\\d+|\\w+)?'] cond=or
- regex part=response values=['(?i)the.request.was.rejected.because.the.url.contained.a.potentially.malicious.string'] cond=or
- regex part=response values=['(?i)rejected.by.url.scan', '(?i)/rejected.by.url.scan'] cond=or
- regex part=response values=['(?i)<h\\d>\\d{3}.forbidden<.h\\d>', '(?i)request.forbidden.by.administrative.rules.'] cond=and
- regex part=response values=['(?i)\\ATS\\w{4,}=', '(?i)bigipserver(.i)?|bigipserverinternal', '(?i)^TS[a-zA-Z0-9]{3,8}=', '(?i)BigIP|BIG-IP|BIGIP', '(?i)bigipserver'] cond=or
- regex part=response values=['(?i)\\Aecdf'] cond=or
- regex part=response values=['(?i).\\bcloudwebsec.radware.com\\b.', '(?i).>unauthorized.activity.has.been.detected<.', '(?i)with.the.following.case.number.in.its.subject:.\\d+.'] cond=or
- regex part=response values=['(?i)varnish', '(?i).>.?security.by.cachewall.?<.', '(?i)cachewall', '(?i).>access.is.blocked.according.to.our.site.security.policy.<+'] cond=or
- regex part=response values=['(?i)infosafe', '(?i)by.(http(s)?(.//)?)?7i24.(com|net)', '(?i)infosafe.\\d.\\d', '(?i)var.infosafekey='] cond=or
- regex part=response values=['(?i)error(s)?.aliyun(dun)?.(com|net)', '(?i)http(s)?://(www.)?aliyun.(com|net)'] cond=or
- regex part=response values=['(?i)(\\()?apachetrafficserver((\\/)?\\d+(.\\d+(.\\d+)?)?)', '(?i)ats((\\/)?(\\d+(.\\d+(.\\d+)?)?))?'] cond=or
- regex part=response values=['(?i)malcare', '(?i).>login.protection<.+.><.+>powered.by<.+.>(<.+.>)?(.?malcare.-.pro|blogvault)?', '(?i).>firewall<.+.><.+>powered.by<.+.>(<.+.>)?(.?malcare.-.pro|blogvault)?'] cond=or
- regex part=response values=['(?i)(<title>)?wts.wa(f)?(\\w+(\\w+(\\w+)?)?)?'] cond=or
- regex part=response values=['(?i)dw.inj.check'] cond=or
- regex part=response values=['(?i)\\Acondition.intercepted', '(?i)\\Asessioncookie='] cond=or
- regex part=response values=['(?i)<img.class=.yunsuologo.', '(?i)yunsuo.session'] cond=or
- regex part=response values=['(?i)litespeed.web.server'] cond=or
- regex part=response values=['(?i)[a-zA-Z0-9]{,60}.cloudfront.net', '(?i)cloudfront', '(?i)x.amz.cf.id|nguardx'] cond=or
- regex part=response values=['(?i)sorry.{1,2}your.access.has.been.intercept(ed)?.by.anyu', '(?i)anyu', '(?i)anyu-?.the.green.channel'] cond=or
- regex part=response values=['(?i)your.client.has.issued.a.malformed.or.illegal.request', '(?i)our.systems.have.detected.unusual.traffic', '(?i)block(ed)?.by.g.cloud.security.policy.+'] cond=or
- regex part=response values=['(?i)(http(s)?://)(sec-waf.|www.)?didi(static|yun)?.com(/static/cloudwafstatic)?', '(?i)didiyun'] cond=or
- regex part=response values=['(?i)blockdos\\.net'] cond=or
- regex part=response values=['(?i)the.uri.you.submitted.has.disallowed.characters'] cond=or
- regex part=response values=['(?i)\\AX-Mapping-'] cond=or
- regex part=response values=['(?i)wt\\d*cdn'] cond=or
- regex part=response values=['(?i)<RequestId>[0-9a-zA-Z]{16,25}<.RequestId>', '(?i)<Error><Code>AccessDenied<.Code>', '(?i)x.amz.id.\\d+', '(?i)x.amz.request.id'] cond=or
- regex part=response values=['(?i)YUNDUN', '(?i)^yd.cookie=', '(?i)http(s)?.//(www\\.)?(\\w+.)?yundun(.com)?', '(?i)<title>.403.forbidden:.access.is.denied.{0,2}<.{0,2}title>'] cond=or
- regex part=response values=['(?i)\\Abarra.counter.session=?', '(?i)(\\A|\\b)?barracuda.', '(?i)barracuda.networks.{1,2}inc'] cond=or
- regex part=response values=['(?i)dod.enterprise.level.protection.system'] cond=or
- regex part=response values=['(?i)<h\\d*>secupress<.', '(?i)block.id.{1,2}bad.url.contents.<.'] cond=or
- regex part=response values=['(?i)aesecure.denied.png'] cond=or
- regex part=response values=['(?i)incap_ses|visid_incap', '(?i)incapsula', '(?i)incapsula.incident.id'] cond=or
- regex part=response values=['(?i)nexus.?guard', '(?i)((http(s)?://)?speresources.)?nexusguard.com.wafpage'] cond=or
- regex part=response values=['(?i)cloudflare.ray.id.|var.cloudflare.', '(?i)cloudflare.nginx', '(?i)..cfduid=([a-z0-9]{43})?', '(?i)cf[-|_]ray(..)?([0-9a-f]{16})?[-|_]?(dfw|iad)?', '(?i).>attention.required!.\\|.cloudflare<.+', '(?i)http(s)?.//report.(uri.)?cloudflare.com(/cdn.cgi(.beacon/expect.ct)?)?', '(?i)ray.id', '(?i)__cfduid'] cond=or
- regex part=response values=['(?i).>access.denied<.', '(?i)akamaighost', '(?i)ak.bmsc.'] cond=or
- regex part=response values=['(?i)webseal.error.message.template', '(?i)webseal.server.received.an.invalid.http.request'] cond=or
- regex part=response values=['(?i)dotdefender.blocked.your.request'] cond=or
- regex part=response values=['(?i).>pkSecurityModule\\W..\\WSecurity.Alert<.', '(?i).http(s)?.//([w]{3})?.kitnetwork.\\w', '(?i).>A.safety.critical.request.was.discovered.and.blocked.<.'] cond=or
- regex part=response values=['(?i).>error.-.expressionengine<.', '(?i).>:.the.uri.you.submitted.has.disallowed.characters.<.', '(?i)invalid.(get|post).data'] cond=or
- regex part=response values=['(?i)protected.by.comodo.waf'] cond=or
- regex part=response values=['(?i)ace.xml.gateway'] cond=or
- regex part=response values=['(?i).>barikode<.', '(?i)<h\\d{1}>forbidden.access<.h\\d{1}>'] cond=or
- regex part=response values=['(?i)(request.denied.by.)?watchguard.firewall', '(?i)watchguard(.technologies(.inc)?)?'] cond=or
- regex part=response values=['(?i)x.binarysec.via', '(?i)x.binarysec.nocache', '(?i)binarysec'] cond=or
- regex part=response values=['(?i)bekchy.(-.)?access.denied', '(?i)(http(s)?://)(www.)?bekchy.com(/report)?'] cond=or
- regex part=response values=['(?i)bitninja', '(?i)security.check.by.bitninja', '(?i).>visitor.anti(\\S)?robot.validation<.'] cond=or
- regex part=response values=['(?i)apache', '(?i).>you.don.t.have.permission.to.access+', '(?i)was.not.found.on.this.server', '(?i)<address>apache/([\\d+{1,2}](.[\\d+]{1,2}(.[\\d+]{1,3})?)?)?', '(?i)<title>403 Forbidden</title>'] cond=or
- regex part=response values=['(?i)greywizard(.\\d.\\d(.\\d)?)?', '(?i)grey.wizard.block', '(?i)(http(s)?.//)?(\\w+.)?greywizard.com', '(?i)grey.wizard'] cond=or
- regex part=response values=['(?i).>the.firewall.on.this.server.is.blocking.your.connection.<+'] cond=or
- regex part=response values=['(?i)<title>access.denied(...)?viettel.waf</title>', '(?i)viettel.waf.system', '(?i)(http(s).//)?cloudrity.com(.vn)?'] cond=or
- regex part=response values=['(?i)(http(s)?)?(://)?(www|404|bbs|\\w+)?.safedog.\\w', '(?i)waf(.?\\d+.?\\d+)'] cond=or
- regex part=response values=['(?i)yunjiasu.nginx'] cond=or
- regex part=response values=['(?i).>requested.url.cannot.be.found<.', '(?i)proceed.to.homepage', '(?i)back.to.previous.page', "(?i)we('re|.are)?sorry.{1,2}but.the.page.you.are.looking.for.cannot", '(?i)reference.id.?', '(?i)page.has.either.been.removed.{1,2}renamed'] cond=or
- regex part=response values=['(?i)blocked.by.website.protection.from.armour'] cond=or
- regex part=response values=['(?i)dosarrest', '(?i)x.dis.request.id'] cond=or
- regex part=response values=['has.been.blocked.in.accordance.with.company.policy', '.>Virus.Spyware.Download.Blocked<.'] cond=or
- regex part=response values=['(?i)this.generic.403.error.means.that.the.authenticated', '(?i)request.could.not.be.understood', '(?i)<.+>a.potentially.dangerous.request(.querystring)?.+', '(?i)runtime.error', '(?i).>a.potentially.dangerous.request.path.value.was.detected.from.the.client+', '(?i)asp.net.sessionid', '(?i)errordocument.to.handle.the.request', '(?i)an.application.error.occurred.on.the.server', '(?i)error.log.record.number', '(?i)error.page.might.contain.sensitive.information', "(?i)<.+>server.error.in.'/'.application.+", '(?i)\\basp.net\\b'] cond=or
- regex part=response values=['(?i)Powerful Firewall', '(?i)http(s)?...tiny.cc.powerful.firewall'] cond=or
- regex part=response values=['(?i)http(s)?.//ucloud', '(?i)uewaf(.deny.pages)'] cond=or
- regex part=response values=['(?i)janusec', '(?i)(http(s)?\\W+(www.)?)?janusec.(com|net|org)'] cond=or
- regex part=response values=['(?i)>Powered.by.SiteGuard.Lite<', '(?i)refuse.to.browse'] cond=or
- regex part=response values=['(?i)This.request.is.blocked.by.the.SonicWALL', '(?i)Dell.SonicWALL', '(?i)\\bDell\\b', '(?i)Web.Site.Blocked.+\\bnsa.banner', '(?i)SonicWALL', '(?i).>policy.this.site.is.blocked<.'] cond=or
- regex part=response values=['(?i)^jsl(_)?tracking', '(?i)(__)?jsluid(=)?', '(?i)notice.jiasule', '(?i)(static|www|dynamic).jiasule.(com|net)'] cond=or
- regex part=response values=['(?i)nginx', '(?i)you.do(not|n.t)?.have.permission.to.access.this.document'] cond=or
- regex part=response values=['(?i)action.that.triggered.the.service.and.blocked', '(?i)<h2>sorry,.you.have.been.blocked.?<.h2>'] cond=or
- regex part=response values=['(?i)dxsupport@sabre.com'] cond=or
- regex part=response values=['(?i)generated.by.wordfence', '(?i)your.access.to.this.site.has.been.limited', '(?i).>wordfence<.'] cond=or
- regex part=response values=['(?i).wzws.waf.cgi.', '(?i)wangzhan\\.360\\.cn', '(?i)qianxin.waf', '(?i)360wzws', '(?i)transfer.is.blocked'] cond=or
- regex part=response values=['(?i)the.requested.url.was.rejected..please.consult.with.your.administrator.'] cond=or
- regex part=response values=['(?i)com.rsfirewall.403.forbidden', '(?i)com.rsfirewall.event', '(?i)(\\b)?rsfirewall(\\b)?', '(?i)rsfirewall'] cond=or
- regex part=response values=['(?i)access.denied.-.sucuri.website.firewall', '(?i)sucuri.webSite.firewall.-.cloudProxy.-.access.denied', '(?i)questions\\?.+cloudproxy@sucuri\\.net', '(?i)http(s)?.\\/\\/(cdn|supportx.)?sucuri(.net|com)?'] cond=or
- regex part=response values=['(?i)\\Aal[.-]?(sess|lb)=?'] cond=or
- regex part=response values=['(?i)class=.(db)?waf.?(-row.)?>'] cond=or
- regex part=response values=['(?i)(http(s)?.//(www.)?)?365cyd.(com|net)'] cond=or
- regex part=response values=['(?i)<h2>error<.h2>', '(?i)<title>error<.title>', '(?i)<b>error<.b>', '(?i)<td.class="(errormessage|error)".height="[0-9]{1,3}".width="[0-9]{1,3}">', '(?i)the.incident.id.(is|number.is).', '(?i)page.cannot.be.displayed', '(?i)contact.support.for.additional.information'] cond=or
- regex part=response values=['(?i).aqb_cc.error.'] cond=or
- regex part=response values=['(?i)ModSecurity|NYOB', '(?i)mod_security', '(?i)this.error.was.generated.by.mod.security', '(?i)web.server at', '(?i)page.you.are.(accessing|trying)?.(to|is)?.(access)?.(is|to)?.(restricted)?', '(?i)blocked.by.mod.security'] cond=or
- regex part=response values=['(?i)not.acceptable', '(?i)additionally\\S.a.406.not.acceptable'] cond=or
- regex part=response values=['(?i)squid', '(?i)Access control configuration prevents', '(?i)X.Squid.Error'] cond=or
- regex part=response values=['(?i)blocked.by.the.shield', '(?i)transgression(\\(s\\))?.against.this', '(?i)url.{1,2}form.or.cookie.data.wasn.t.appropriate'] cond=or
- regex part=response values=['(?i)nginix.wallarm'] cond=or
- regex part=response values=['(?)content="CloudWAF"', 'Server: CloudWAF', 'Set-Cookie: HWWAFSESID='] cond=and

## Embedding
4vvq/RwQ+gvtAQfqCwkGE/gR8fARBQvz/RwC9ArO//8H+Av6BvwDGxMJ9/ELCfcKAg0XBPIRDvQlAvP7/QjVCf77C/7uE/YJ7BsT9BXz///nAezo+AH2Dgf+8/YSBu/9EvoJf+X5EPoVCuXpBAoJDxvuC+UG/vsKAAEa/goD/xcPB/4NDAP6ChDkFf8J9/nq7wfmCff7ARzwAAIYFAcDCPnu/CkB3/8MCtT2A/4A8fkBDRMZ9vn5Ffz/3/4HBuL1+BIB9f0L9/ETBP0I7AMA6hQC+AL/CN37/hb/APHk3pD68P/z9f77CRELDu3I/gYW8fkO/fjp8AcANhAX7RMADfQNA/wQBvny+v3lFff25wj7CxH7/gP38/MCBB8I9vsJ/vkBDv/7Ig36DQPt+gULCfkV/PUW/wQk/v0B9/4MAZn5Kx7sAhvg6fH/GAPwAhkK7gT6/vs9Bv/v7hsMB/oSBQv5+/kCBv/xFeHyCO0K/vf0DAT7BgUEB+f5BQANDwXv

## Metadata
- source: marked
- severity: info
