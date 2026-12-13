# Delivery 1.1-office.0.9.22

The Corsair K95 is detected again when it reconnects without answering its first firmware queries (spec stage 67).

## Cause

- Native log OpenRGB_20261202_172106.log: the K95 (1b1c:1b2d) unplugged at tick 932534375, and its controller was unregistered.
- All six interfaces reconnected at 932622255–932622260. No controller was registered. The ~10 s gap matches ten unanswered one-second firmware queries, after which the Corsair detector drops the device at debug level.
- The hotplug callback ran the detector once and never again, so the keyboard stayed uncontrolled until the owner restarted.

## Change

- `RunHIDDetector` reports when a VID/PID-specific detector accepted the interface but returned no controller.
- The hotplug callback then retries that interface on a detached thread at +5, +15 and +30 s. A retry stops when:
  - the interface is gone,
  - a controller already owns its path,
  - a full detection is running, or
  - hotplug has stopped.
- `HotplugDetectionMutex` serializes hotplug detection and retries. hidapi requires callers to serialize `hid_enumerate`/`hid_open` across threads.
- Retries log at info level ("scheduling retries", "Retrying detection … attempt N", "finished", "Gave up").

## Sources

- Native cdb65ed113b6889e0ff863fa074bc324c8668283, CI 49141923093 green; tag v1.1-office.0.9.22 → cdb65ed.
- Ambient d0f34120f3dca3417e2814763567b3d10582b99f, CI 49143010330 green. The only change is its native pin, moved from 11c227f to cdb65ed.

## Package

- https://github.com/Darkaxt/OpenRGB/releases/tag/v1.1-office.0.9.22
- SHA-256 `67ec8376825576c38ca21fb4951bfb9962ce35dd3c100cacf4af6bdbb0441570`; check_package passed with 170 members.
- The release asset was downloaded independently and its hash matched.

## Checks

- Owner 35492 stopped gracefully (exit 0).
- Installed and activated (170 verified members). The task returned 0, state ready, owner 1828.
- Owner still running after 90 s, with no "Ambience plugin failed". The plugin hash matches its manifest.
- Startup registered G502, Legion, Corsair K95 and two Govee controllers, the same as the 2026-12-02 start.
- Snapshot: wallpaper mode, capture active, Corsair, Logitech and Legion online. Output frames and LED writes advancing.
- H6609, H8048 and Secretlab stay offline; the user confirmed they are unavailable (recorded on the maintenance branch). The optional Keychron is offline as well.

## Not verified

- A live K95 reconnect that misses its firmware queries has not happened on this build. The retry path is only proven by compilation and review.
- The next such event should log "scheduling retries" followed by "Registering RGB controller Corsair K95".

## Coordination

- 0.9.21 is the upstream maintenance branch's prepared, unpublished package (codex/upstream-maintenance-20261201).
- That branch uses spec stages 64–66. It must take in native cdb65ed and the Ambient pin change when it merges.

No lighting experiment or Wallpaper Engine restart occurred beyond the deploy restart.
