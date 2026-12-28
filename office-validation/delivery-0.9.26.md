# Delivery 1.1-office.0.9.26

The search state after hotplug, the kind of each light, and the audit findings on them (issues 13-16, 20, 21).

## Sources and package

- Native 6d124b0b80e2373c30124da9ec1b5ff82c07a02a, CI 52398111886 green; tag v1.1-office.0.9.26. Plugins get a copy of the device list under its lock.
- Ambient 61e511349dcad6c68a2bbd87c6715637613836f5, CI 52399998983 green, 11 of 11 tests.
- SHA-256 `343d623e0c7891cb7dffe790a18fcd851edc55d36543176178f55e915ec8dbe6`; check_package passed with 176 members; the downloaded release asset matched.

## Audit

- Audited by Astra 6.3. Ambient 1cde47a, ce01da4 and 4c75966: BLOCK. 61e5113 with native 6d124b0: AUTHORIZE (6 findings fixed, 0 declined). Maintenance issues 17, 18 and 19 stay open.

## Checks

- One graceful stop, one start, task result 0, state ready. In the read-only snapshot the search is reported as finished, the connected lights are online, and every light tells its kind.

## Not verified

- No light was unplugged and returned on the installed version; the tests cover it with made-up lights.
- The snapshot was taken at rest (capture inactive), so ambient colours were not observed.
- No automated test covers the lock around the device list or the one around loading the plugin; both were reviewed in source.
- An office_runtime failure in CI 52396629970 did not return after the test was changed to wait for the reply; its timing cause is likely, not proven.

## Coordination

- The upstream maintenance branches must take in native 6d124b0 besides the commits named in delivery-0.9.25.md, and Ambient 1cde47a, ce01da4, 4c75966, 14f4487 and 61e5113.
