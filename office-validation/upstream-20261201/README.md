# December 2026 upstream maintenance

Both repositories use isolated `codex/upstream-maintenance-20261201` branches.
The maintained production branches and installed 0.9.20 owner remain unchanged.
Specification: R62 and stages 64-66 in office-integration-specification.md.

| Source | Reviewed/incorporated reference |
| --- | --- |
| OpenRGB canonical GitLab master | 87b1f6923e2377d3b8b38a9d8ddb95cb1d7c6a12 |
| OpenRGB-Ambient upstream master | 778fdcbf8a9e20ccb41dbd7e597d361f294c69de (unchanged) |
| LightBulb prime | d0c56eb040503bcb847e8ea1dad7ca6db5a7f7d0 |

Initial native merge: 8045d0c3e2527c032d37209de2f6d856cc88b8b3.
Corrected native source: 5d85944cdb1d1fa7d7b496506bd733b8e7586a7b.
Ambient source: 138a18145afa290b69e334ddedc17cdc44d9bcb0; its hosted
workflow pins that exact native source, including the office plugin API additions.
The Govee rewrite preserves office MAC-free identities, H8048 left-first matrix
and LED names, discrete B0 frames, LAN framing, stream recovery/diagnostics,
synchronized teardown and nonblanking idle refresh. Loopback peers now model
source IP validation, B2 capability replies and initial device state.

LightBulb #475 is adapted in the actual native screen owner: ignored shell and
unknown application identities retain the prior automatic pause; an eligible
ordinary app resumes adjustments. Existing Qt persistence already satisfies the
upstream #474 UI lifetime restoration. Scheduling/solar/gamma/hotkey sources did
not change. See Ambient LIGHTBULB.md for the source/feature mapping.

Initial plugin CI [46624249021](https://github.com/Darkaxt/OpenRGB-Ambient/actions/runs/46624249021)
passed production GPU/capture, lifecycle (including the new pause regression),
screen policy, layout, widget/window/DPI, IPC, device-removal and runtime checks.
Native CI [46624233398](https://github.com/Darkaxt/OpenRGB/actions/runs/46624233398)
compiled the initial merge but rejected a test using Device.serial rather than
the actual SDK Device.metadata.serial. The corrected test in reuse run
[46626738084](https://github.com/Darkaxt/OpenRGB/actions/runs/46626738084)
then exposed a real upstream synchronization regression: its private UpdateLEDs
helper overrides the inherited public virtual RGBControllerInterface method.
SDK colour writes consequently bypass the normal queued device/mutex barrier
and enter Direct simultaneously with the queued mode change. Each device sent
two B1 starts before its first B0; rejected-govee-stream.log preserves the
synthetic-peer evidence. The helper is renamed UpdateDirectLEDs, leaving the
public update queue/barrier inherited. No tested failure was activated/published.

Corrected native CI [46627356443](https://github.com/Darkaxt/OpenRGB/actions/runs/46627356443)
and matching Ambient CI
[46627430366](https://github.com/Darkaxt/OpenRGB-Ambient/actions/runs/46627430366)
passed. The real SDK/UDP test preserves both 20-zone maps and MAC-free identities,
observes one B1 enable per model, and retains exact 67-byte colour frames after
the idle boundary (about 38 seconds). Nanoleaf's 48-zone HTTP/UDP fixture and
native shutdown with absent, idle and disconnected SDK clients also passed.
Ambient's matching production GPU, capture, screen pause, UI/layout/DPI, IPC,
removal and lifecycle checks all passed against the corrected native pin.

Reuse-path CI
[46629709473](https://github.com/Darkaxt/OpenRGB/actions/runs/46629709473)
passed the same wire/shutdown boundary while republishing that exact compiled
native source. Its verification source is 83f27ba4d1d316df7c71be1518b570c219f207a0;
only review documentation differs from the native compilation commit.
The reused-build workflow now republishes its retrieved artifact;
download_ci.py separately records compiled and verification source identities and
rejects reuse across native source changes. The final package must pass the
existing ABI/digest, privacy and reject-before-write checks before stage 65 closes.

Branch helper inventories: branches.json and ambient-branches.json. All 105 native
refs were preserved as protected, unique or unverified. Ambient's 2.2.0-dev
(26cbbe2a38f4d51fd665991201c3d97f85db4649) and krojew-patch-1
(8b91c31a9c68eec818ec2e23962f1b909b960ccd) exactly matched upstream. The helper
revalidated their unchanged identities and deleted only those two refs atomically;
the three active/default refs were read back unchanged. Its native and Ambient
paths ran through Pipeline with a 256 MiB limit and verified whole-tree exit.

The original live owner remains PID 34384 at D:/Tools/OpenRGB/app/OpenRGB.exe,
startUtcTicks 639315695241264288. Read-only IPC still reports session-locked,
H6609/H8048/Secretlab offline, Legion online and optional peripherals offline.
There is no controller/screen error; integrated gamma is managed and valid.
Required final screen/wireless verification is unavailable. No desktop takeover,
live settings edit, extra lighting/gamma owner or Wallpaper Engine restart occurred.
