# Delivery 1.1-office.0.9.25

Fixes from the audit of 0.9.23 and 0.9.24 (specification K1-K5, issues 3-12).

## Sources and package

- Native c6cc01acca917eb2427bd917d93c734b5558e282, CI 52023047825 green; tag v1.1-office.0.9.25.
- Ambient 62a35abb11ae19dfec14254bb8ea43d2823271e0, CI 52023476991 green; only its native pin changed.
- SHA-256 `6bea90a80f373e6869d2905fb5470feb68c8f72a60fe6e7204ba5b0c991973b9`; check_package passed with 175 members; the downloaded release asset matched.

## Audit

- Audited by Astra 6.3. 0.9.24: BLOCK. 5edf03ab5e9: BLOCK. c6cc01acca9: AUTHORIZE (10 findings fixed, 0 declined).

## Checks

- One graceful stop, one start, task result 0, state ready. The K95 registered 5.6 s after the start; the lights that are connected are online in the snapshot.

## Not verified

- No device was silent or unplugged on this start, so the retry, its withdrawal and the single callback's departure path did not run live.
- The snapshot was taken at rest (capture inactive), so ambient colours were not observed.

## Coordination

- The upstream maintenance branch must take in native cdb65ed, 9384438, 3b7f97c, 5edf03a and c6cc01a. Its specification text for stages 64-66 goes into `completed-stages-2.md`.
