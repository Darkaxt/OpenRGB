# December 2026 upstream maintenance

Both repositories use isolated `codex/upstream-maintenance-20261201` branches.
The maintained production branches and installed 0.9.20 owner remain unchanged.
Specification: R62 and stages 64-66 in office-integration-specification.md.

| Source | Reviewed/incorporated reference |
| --- | --- |
| OpenRGB canonical GitLab master | 87b1f6923e2377d3b8b38a9d8ddb95cb1d7c6a12 |
| OpenRGB-Ambient upstream master | 778fdcbf8a9e20ccb41dbd7e597d361f294c69de (unchanged) |
| LightBulb prime | d0c56eb040503bcb847e8ea1dad7ca6db5a7f7d0 |

Native merge source: 8045d0c3e2527c032d37209de2f6d856cc88b8b3.
Ambient source: 73cd580bba6f7d67c5fb72d050a2c1f607614299; its hosted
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

Plugin CI [46624249021](https://github.com/Darkaxt/OpenRGB-Ambient/actions/runs/46624249021)
passed production GPU/capture, lifecycle (including the new pause regression),
screen policy, layout, widget/window/DPI, IPC, device-removal and runtime checks.
Native CI [46624233398](https://github.com/Darkaxt/OpenRGB/actions/runs/46624233398)
is still running; native acceptance and package verification are pending.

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
