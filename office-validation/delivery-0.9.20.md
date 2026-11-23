# Delivery 1.1-office.0.9.20

Capture session release can no longer freeze all output (spec stage 62).

## Cause

- 2026-11-22 16:45:06Z: source switch to a new wallpaper window. `GraphicsCaptureSession::Close()` never returned.
- cdb stack of owner 23600, 2026-11-23: output thread in `ICaptureSession::StopCapture` (ALPC). All lights, health events and the control server were stalled for ~23 h.

## Sources

- Native unchanged at 11c227f (CI 42951578725); tag v1.1-office.0.9.20 → 923bfb42585d2704c599606d6605f9fe0e2e6414.
- Ambient 291cd3b6a3603255414e54a66d4592a1a08e924d, CI 45203811616 green (includes the detached-release test).

## Package

- https://github.com/Darkaxt/OpenRGB/releases/tag/v1.1-office.0.9.20
- SHA-256 `ff757313bb41c0d6af8d04797cdc79ab8d6ebbb8fcc00f55b3586c8080a9cf29`; check_package passed with 169 members.
- The release asset was downloaded independently and its hash matched.

## Checks

- The hung owner 23600 did not exit within 60 s of a graceful request. It was terminated after a PID, path and start-time identity check.
- Installed and activated. The task returned 0, state ready, owner 3416, still running after 90 s, with no "Ambience plugin failed".
- The plugin hash matches its manifest.
- Snapshot: wallpaper mode, capture active, releases pending 0, Corsair online, output frames and LED writes advancing.

## Numpad

- Numpad: the user confirmed it works after the owner restart (2026-11-23). It failed while the old owner was hung and recovered with the fresh K95 init. The exact mechanism is not determined; no driver change was made.

No lighting experiment or Wallpaper Engine restart occurred.

User report (2026-11-23): during the failure the K95 showed rainbow (its hardware effect) after switching the keyboard between both laptops. That fits the frozen output: the reconnected keyboard was re-registered but never received ambient frames. All K95 reconnects in the old owner's log (from 724273995 ms) came after the freeze (664097739 ms), so a live reconnect repaint has not yet been observed on this build. CI covers Corsair hot-add.
