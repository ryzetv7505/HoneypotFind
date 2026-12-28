#!/usr/bin/env python3
"""Generates ioc_feeds/ioc_stix21.json (STIX 2.1) from ioc_classified.csv and ioc_sha256.txt.
Usage: python3 tools/build_stix.py   (run from the repository root)
Excludes the mining_pool and egress_check roles (legitimate services) and wallets."""
import csv, json, uuid, re, sys, os
NS = uuid.UUID('6f1c1f0e-5a3e-4d52-9a55-0a1e5e6d7c11')
SKIP = {'mining_pool', 'egress_check'}
now = '2026-12-28T00:00:00.000Z'
def sid(kind, value): return '%s--%s' % (kind, uuid.uuid5(NS, value))
objs = []
def ind(value, pattern, name, labels, desc, first):
    objs.append({'type': 'indicator', 'spec_version': '2.1', 'id': sid('indicator', value),
                 'created': first, 'modified': now, 'name': name, 'description': desc,
                 'pattern': pattern, 'pattern_type': 'stix', 'valid_from': first,
                 'labels': labels})
seen = set()
with open('ioc_feeds/ioc_classified.csv', newline='') as f:
    for r in csv.DictReader(f):
        role = r['role']
        if set(role.split('|')) & SKIP and not (set(role.split('|')) - SKIP): continue
        v, t = r['indicator'], r['type']
        first = (r['first_seen_utc'] or '2026-12-01T00:00Z').replace('Z', ':00.000Z') if len(r['first_seen_utc']) == 17 else now
        labels = ['malicious-activity'] + [x.replace('_', '-') for x in role.split('|')]
        desc = '%s | campaign %s | %s' % (role, r['campaign'], r['notes'])
        if t == 'ipv4' and re.fullmatch(r'\d+\.\d+\.\d+\.\d+', v):
            ind(v, "[ipv4-addr:value = '%s']" % v, v, labels, desc, first); seen.add(v)
        elif t == 'domain':
            ind(v, "[domain-name:value = '%s']" % v, v, labels, desc, first); seen.add(v)
        elif t == 'sha256':
            ind(v, "[file:hashes.'SHA-256' = '%s']" % v, v, labels, desc, first); seen.add(v)
for h in open('ioc_feeds/ioc_sha256.txt').read().split():
    if h in seen or not re.fullmatch(r'[0-9a-f]{64}', h): continue
    ind(h, "[file:hashes.'SHA-256' = '%s']" % h, h, ['malicious-activity', 'malware-sample'],
        'Sample captured by the AEGIS // SENTINEL honeypot sensor', now)
bundle = {'type': 'bundle', 'id': sid('bundle', 'aegis-sentinel'), 'objects': objs}
with open('ioc_feeds/ioc_stix21.json', 'w') as f: json.dump(bundle, f, indent=1)
print(len(objs), 'indicatori')
