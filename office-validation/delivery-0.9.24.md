# Delivery 1.1-office.0.9.24

The retry for a HID device that is silent at startup no longer ends because startup detection is still running (spec stage 69).

## Cause

- At the 0.9.23 start (2026-12-25 01:43:47) the K95 answered none of the ten firmware queries. The first retry (+5 s) ended with "left to the running detection". With HID hotplug that pass never probes the device again, so the K95 stayed uncontrolled until the 0.9.24 start.
- Why the K95 was silent is unknown. About ten minutes later it still gave no answer to the same query, by read or by feature report.

## Change

- RetryHIDDetection waits for a running detection pass to finish, then makes its attempt. Attempts follow delays of 5, 15, 30, 60, 120 and 300 s.

## Sources and package

- Native 3b7f97cd449d95f4fb6c0c89bd50151f079bacbf, CI 51697966094 green; tag v1.1-office.0.9.24.
- Ambient 2fb7f47f6e16b6e8abfd2ca85cdddedf9258bf4f, CI 51699327071 green; only its native pin changed.
- SHA-256 `f366ed468b6d6ccd7b559f7ab6ec4e3e85a1f50202a7b0b5034ef516203c4c41`; check_package passed with 172 members; the downloaded release asset matched.

## Audit

- Deferred to 20261226T225125Z: quota. That audit covers 0.9.23 and 0.9.24.

## Checks

- Owner 22468 stopped gracefully; owner 71512 started, task result 0, state ready.
- The native log shows "Registering RGB controller Corsair K95 RGB PLATINUM" 4.0 s after the device appeared; the SDK list and the snapshot show it online.

## Not verified

- The changed retry path did not run: the K95 answered within the normal detection this time.
- The snapshot was taken in screensaver rest (capture inactive), so ambient colours on the K95 were not observed.
- A K95 reset recovering by itself through the 30 s keepalive, and whether the re-send blinks or drops a held key.

## Coordination

- The upstream maintenance branch must take in native cdb65ed, 9384438 and 3b7f97c.
