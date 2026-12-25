# Delivery 1.1-office.0.9.23

The Corsair K95 returns to ambient colours by itself after it drops to its hardware effect (spec stage 68).

## Cause

- Reported 2026-12-21 and 2026-12-25: the K95 showed its rainbow hardware effect while registered, online and receiving frames.
- The native log has no K95 unplug after its last registration in either case. The PC slept after that registration both times (2026-12-20 04:52, 2026-12-24 05:32). That sleep is the trigger is an inference.
- Software mode was only sent at detection and on mode changes. One SDK SETCUSTOMMODE restored the K95 both times (user confirmed).
- Pathweft's new light controls (1.1.278) are not involved: no settings, intensity or other control event reached the plugin, its own light effects are off, and it has no Corsair writer.

## Change

- RGBController_CorsairPeripheral has a keepalive thread. While Direct is active it re-sends software mode and the current colours every 30 s, independent of frames, under AccessMutex (shared) and DeviceMutex.

## Sources and package

- Native 9384438f61e6bfeb000998c8977945b21ff0917e, CI 51693194589 green; tag v1.1-office.0.9.23.
- Ambient caf462b25440056f6b0c8e63f05013b585b02d36, CI 51695000901 green; only its native pin changed.
- SHA-256 `257d0642c7df960a9701054b4590f8624d8f968428f282e816c34477f16a6f64`; check_package passed with 171 members; the downloaded release asset matched.

## Audit

- Round 1 BLOCK at a1cfc28 (issues 1 and 2); both addressed by the redesign in 9384438.
- Round 2 deferred to 20261226T225125Z: quota (scheduled by Reframe).

## Checks

- Owner 29972 stopped gracefully; owner 22468 started, task result 0, state ready.
- Correction (2026-12-25): this record first said the K95 registered. It did not. It gave no firmware answer at the 01:43 start and its retry ended early, so it was not controlled on this build (spec stage 69).
- Laptop keyboard report "all blue": a read-only HID GET showed it displaying Ambilight's colours at about a third of their level. Its saved map covers the middle half of the screen at full height, and the top of the wallpaper is blue sky. Not a fault of the driver; no change made.

## Not verified

- A K95 reset recovering by itself on this build, and whether the 30 s re-send blinks or drops a held key.

## Coordination

- The upstream maintenance branch must take in native 9384438 as well as cdb65ed.
