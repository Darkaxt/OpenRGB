# OpenRGB office integration and ambience

The January upstream maintenance requirements are supplemented by
`office-upstream-maintenance-202701.md`; current tracking is
[stage issue 22](https://github.com/Darkaxt/OpenRGB/issues/22).

Authoritative scope, 2026-11-04: user clarified that device integration is an
intermediate milestone and that the requested endpoint includes working ambience.
Continue autonomously through that endpoint. No desktop UI takeover. Existing
Govee v1.1-office.0.1.0 remains the verified rollback baseline, not overall completion.

Completed stages, with their decisions and evidence, are in
`office-validation/completed-stages.md` and `completed-stages-2.md`. This file keeps the requirements and what is open.

## Requirements

- I1: Integrate the six current lighting controllers: Govee H6609, Govee H8048,
  Secretlab MAGRGB NL72S2, Keychron Q6 HE ISO, Lenovo Legion Pro 7 Gen 8 Spanish ISO
  keyboard/front lighting and Logitech G502 X PLUS. Discover the actual connected
  interfaces; enable only relevant detectors and preserve existing mappings.
  Retain the accepted approximate monitor 3/7/4/6 map and the verified bar order.
- I2: Verify each real device's colours and addressable regions, preserved ordinary
  keyboard and mouse input, stable sustained output and bounded CPU/memory use. Reuse the
  Govee evidence where code/configuration and relevant runtime behavior are unchanged.
  No speculative firmware flashing or onboard-profile resets are needed by this scope.
- I3: Preserve existing SignalRGB configuration, plugins, device settings and
  recovery material. Only one active lighting writer per device. G HUB is an
  authorized fallback for mouse button/DPI functions; preserve its saved profile
  and its disabled launch-at-login state. On 2026-11-04 the user authorized recovering
  G HUB after OpenRGB's devices are wired; restore its required service on demand
  if needed rather than restoring automatic boot. Real testing established that
  G HUB overrides part of the mouse's direct lighting: keep its user processes
  closed during OpenRGB use and leave the repaired application available on demand.
  The user explicitly moved onboard-memory button/DPI configuration to later on
  2026-11-04; exact mouse input-profile reproduction is outside this delivery.
  Preserve the saved G HUB profile for that later work, without resetting it.
- A1: Deliver screen ambience for the Windows main display, resolved live rather
  than pinned to the LG or a DISPLAY number (user scope change, 2026-11-05).
  Originally this was LG DISPLAY2, 5120x2160 only. With ordinary
  non-maximized windows covering it, capture the rendered Wallpaper Engine wallpaper
  behind them. A maximized/fullscreen app on the main display takes priority; restoring,
  minimizing or closing it returns to wallpaper. An unobstructed main desktop can use
  normal screen capture. Apps maximized only on another monitor do not take over.
- A2: On 2026-11-04 the user selected krojew/OpenRGB-Ambient as the engine to wire
  into OpenRGB after local comparison with EDAmbilight. Adapt that native plugin
  and reuse verified capture code where needed. A separate custom debugging UI
  was explicitly left for later and is outside this delivery. Keep the last valid image during
  source changes/capture failures until the new source produces a frame. Honour
  genuine dark content. Provide smooth colour adaptation and prompt wallpaper-change
  response; measure the complete capture-to-device path, including source transitions.
  Do not preserve the prior unexplained twenty-second wallpaper staleness as accepted behavior.
- A3: Map the current physical arrangement into the ambience canvas: monitor edges,
  two vertical bars, desk strip, external keyboard, laptop on the left and mouse
  on the right. The laptop follows the main monitor for this delivery; independent
  laptop-screen ambience remains outside scope. When undocked, the laptop's main
  display drives its connected lights using the same normalized saved regions.
- D1: Finish integration, physical acceptance and resource checks, then commit and
  deliver one proper verified final release for this complete outcome. Verify its
  published/downloaded and installed package, activation and rollback. No intermediate
  feature release is an overall stopping point. No unrequested startup tasks,
  driver installs, application removal or desktop UI control. Keep credentials and
  personal device settings out of public packages. Transactionally clean scratch.

User scope extension after ambience acceptance, 2026-11-04: SignalRGB may now be
removed after preserving its custom plugins, profiles and pairing/recovery data;
this overrides D1's former application-removal exclusion for SignalRGB only.
After delivery and retirement, investigate EDAmbilight in REA and recreate its
control interface for this system, preserving the working native capture/device
pipeline. OpenRGB currently runs deliberately headless; upstream also has a GUI
and tray. Do not take over the desktop UI. These subsequent authorized outcomes
do not reopen completed stages or permit parallel ACTIVE implementation stages.

## Staged execution and reconciliation

## GUI revision requested 2026-11-04

The user rejected palette-only resemblance and explicitly expanded this revision
to working feature parity with all EDAmbilight repository screenshots. Preserve
the six-device native owner, LG-only wallpaper/app policy, physical LED identity,
offline/KVM handling, saved maps and last-valid-frame switching. The user saved
none of the experimental map changes and is waiting for the revised editor.

Stage 8 closure, 2026-11-04: Ambient 8a45dd6e6fc2de43d21d9049f9d4355a9eb3cc28,
successful Windows CI 41858244832. Recovered fonts/icons load natively without
fallback; production switch/slider/stepper, corner resizing, physical identities,
quarter-turn handle, undo/redo and four-turn tests pass. Corresponding native
pages and loading/offline/empty/rotated fixtures were inspected against the
modern references. `accepted-views` and `accepted-150percent` under
D:/Tools/OpenRGB/validation/20261104/gui-0.5.0 each export all seven pages at the
three required sizes and exit normally. The real Save action persisted temporary
rotation/name changes and restored the exact original map; JSON receipt reports
actual LG preview and no capture error. Native normalized mapping and single-owner
transport adaptations are explicit in all 90 resolutions in
office-validation/gui-0.5.0.md. Earlier failed visual/export iterations remain
historical evidence, not current blockers. No stage 8 blocker or deferral remains.

Design contract (user-directed reference fidelity, 2026-11-04): compare each native
page with its corresponding EDAmbilight repository screenshot. Use the modern
ss-* screenshot family as the main visual baseline, including the explicitly
supplied Settings reference, and record older screenshot-* variants separately.
Recover and use actual shipped iconography and Orbitron/Rajdhani typography;
reproduce the 80px icon rail, compact page-specific header, reference card layout,
double bezels, subtle surface depth, numeric readouts, toggles and sliders. The
former assistant-selected Segoe/88px/generic Qt approximation is rejected.
Preserve readability, correct transforms, real corner resizing, keyboard matrices
and native owner/source policy. Native transport adaptations do not justify
unrelated visual departures or fake SDK/web-port controls. Small/normal/large and
high-DPI actual renders remain required, with corresponding-page comparisons;
functional tests alone cannot establish visual compliance. Audit checklist:
D:/Projects/OpenRGB-Ambient/design-reference/VISUAL-PARITY-CHECKLIST.md.

User-requested rotation affordance (2026-11-04, stage 8): make orientation visible
even for square sampling regions. Add a floating quarter-turn rotate action
connected to the selected shape's own top edge, following that edge after each
rotation, plus a labelled top edge and first/last LED cues. Preserve physical LED
indices, pixel aspect, undo/redo and saved orientation. Verify click/hit targets,
four turns, save/load metadata and that resize handles remain usable. Existing
quarter-turn sampling semantics remain; no arbitrary-angle sampling is implied.

The former LG built-in LED investigation remains parked; Govee is the installed
monitor-lighting alternative. The unrelated VLC screenshots belong to another chat.
Canonical OpenRGB source: D:/Projects/OpenRGB; preserve current path bindings.

## Selected-device topology and group movement (2026-11-04)

User-authorized revision: show the selected device without the clutter of all
devices, and select multiple tree entries to move their lights together (including
the laptop keyboard, front strip and auxiliary light).

Requirements: T1 provide explicit Selected devices (default), Selected zones and
All devices visibility; T2 device-row selection includes all its zones, Ctrl
toggles entries and Shift selects a tree range, with matching canvas selection;
T3 a drag or arrow-key movement translates every selected LED by the same bounded
delta, preserving spacing, physical indices and unselected regions; T4 one undo
reverses a group gesture, Escape cancels it, save/reload retains geometry and
selection; T5 retain readable selection counts, single-zone editing/rotation and
existing visual layout, including offline devices. No capture/device protocol
change or desktop takeover. The existing map remains intact during acceptance.

Design contract: preserve current recovered typography, cyan editor, 80px rail
and responsive split panes. Replace the ambiguous all-regions switch with a
compact labelled view choice; selection uses highlighted rows, cyan member
outlines and one group boundary. Keep enable checkboxes independent of selection.

## Inverted placement grid (2026-11-04)

The placement grid must invert the image pixels beneath its lines, so it remains
visible across bright and dark wallpaper. Invert intersections once, keep lines
crisp at normal/high DPI, and leave non-grid pixels, selection colours, handles,
snapping and saved maps unchanged. Show grid off removes the overlay.
User correction: remove the old implicit 20-pixel spacing clamp. The labelled
percentage must determine visible divisions on each axis (1% = 100 intervals),
matching snap positions independently of viewport size, DPI and zoom.

## Readable topology and media-aware sampling (2026-11-04)

The user has saved the final topology: preserve its exact regions, names, indices
and settings except explicit user edits. Unselected regions in All devices must
use the selected-region line geometry/weight in visible neutral grey; selected
regions remain cyan and render above context. Blur belongs beside the Preview,
with a synchronized control beside Topology, using the existing saved blur value.
The independent animation playground remains browser content captured through the
existing maximized/fullscreen LG policy; do not add another RGB writer.

Black-bar detection must conservatively identify credible media mattes, supported
by common 4:3, 16:9, 16:10 and cinema ratios. Ratio alone must not crop; require
consistent near-black borders and positive content evidence. Reject ordinary dark
edges and retain legitimate black frames. Transform normalized sample coordinates
without modifying the saved topology. Avoid repeating a whole detection per LED;
keep image work on the GPU and verify common formats, dark-content rejection,
format transitions and integrated sampling. Do not redesign unrelated algorithms.

### Incident correlation logging — authorized 2026-11-05

R25: Retain a bounded, append-only Ambilight diagnostic journal independent of
the generic OpenRGB log and replace-in-place status snapshot. Each record must
identify UTC time, monotonic process time, PID/TID, session and build provenance.
Record capture/source creation and release intent/completion, first frames,
capture/Direct3D errors with HRESULT and removal reason, desktop/session/display
events, rest transitions, control actions and device availability changes.
Include low-frequency health snapshots, without recording every frame, pixels,
window titles, credentials or control tokens. Journal errors must be visible
without changing capture/output policy. Preserve prior records across restart,
bound retention, and verify readable complete records after abrupt process exit.
The existing empty pre-crash generic log remains an unresolved evidence gap;
do not assert a buffering cause or change capture recovery on that assumption.

### Main-display dimming follow — authorized 2026-11-05

R26: Investigate read-only Windows gamma-ramp observation before considering any
LightBulb modification. Follow the Windows main display's applied scalar dimming
in ordinary ambience output, multiplying the user's existing brightness baseline
without rewriting it. Brightness changes must affect retained/static captured
colours without recapture or GPU resampling. Preserve colour hue, topology,
Identify/calibration and mandatory lock/sleep black output. Add a user-facing
follow toggle and observable applied factor/read status; unsupported/nonlinear
readback must not be silently presented as valid. Preserve the last valid factor
only for the same display on read failure; a display change resets it. Do not
modify display gamma, LightBulb's process/settings, or ScreenBar Halo hardware.

Stage 28 delivery: normal published v1.1-office.0.7.5 targets e08914ab7fafcb9075194df47145dfadb85b7d5a.
The independently downloaded ZIP matches GitHub digest and checksum
79a9c6de1a6b47a209a25e11da8b4436592108f0549d74f10ebf16759201f44a.
All 116 installed members and accepted runtime binaries match. Owner 34204 runs
the official 0.7.5 path with valid factor 0.84337755, fresh capture and six online
controllers. Sign-in task reuses that sole headless owner (result 0); startup and
shortcut target 0.7.5. Saved settings retain their original hash. No blockers or
tracked deferrals remain. No implementation stage is ACTIVE.
E:/Temp/openrgb-lightbulb-20261105 was removed through transaction
cc5e483cdd80f2287d192567d8229437 (716123770 bytes). Candidate
D:/Tools/OpenRGB/candidate-brightness-0.7.5 was removed through
09e28b47ba6b58de91f719facb07f5a6 (171697073 bytes); obsolete 0.7.4 installation
through bf6d42c1644afc84344e186a25f36ff2 (85828315 bytes). All applied without
residuals; only 0.7.5 remains under releases. Recovery ZIPs remain intentional
package outputs. Continuing runtime uses state-integration/runtime-temp
independently of disposable scratch. Required acceptance receipts remain under
D:/Tools/OpenRGB/validation/20261105/lightbulb.

### Unified Office application — authorized 2026-11-05

R27: OpenRGB.exe hosts the existing Office UI and its single tray. Ordinary UI
requests use in-process, queued calls rather than the authenticated local pipe.
Construct the capture/output owner on its own Qt thread (including COM, native
event windows and timers); a stalled GUI must not stall lighting. Keep diagnostic
IPC and its authentication, controller-removal barriers, single-owner startup,
quiet sign-in, graceful exit and the existing capture/rest/recovery semantics.
Opening the shortcut activates the existing application; it must not start a
second hardware owner. Normal delivery has no separate OfficeControl executable.

R28: Integrate applicable OpenRGB hardware management deliberately, using the
existing Office visual system. Devices owns discovery/rescan, connection and
hardware identity, native hardware zones, supported modes and their actual
speed/brightness/direction/colour capabilities, hardware save when supported,
and driver-specific configuration. Hardware mode is an explicit per-device
alternative to ambience, retained across reconnect/restart. Temporary tests and
lock/display/saver rest must restore the selected owner afterwards. Never let
the frame sender overwrite a hardware effect. Capability-dependent controls
must be absent/disabled with an explanation when unsupported, not simulated.
Keep saved offline maps and reject stale device identities or geometry changes
that would invalidate a live map. Discovery uses OpenRGB's existing detector
configuration; this change does not add hardware protocols or enable unsafe
detectors. Native profiles are coordinated hardware snapshots on Devices, not
sampling-layout presets. Preserve existing device inclusion and Identify.

Feature placement/design contract:
| Area | Integration decision |
| --- | --- |
| Control | Keep capture/source policy, algorithms, sampling, smoothing, brightness following and ambience presets. Device switches remain ambience inclusion. |
| Topology | Keep sampling groups, individual LED regions, selection/resize/rotation/grid; native hardware geometry is inspected/configured in Devices, never mistaken for a screen region. |
| Devices | Replace shallow hardware cards with selectable native details and contextual mode/zone/driver controls; retain topology shortcuts, availability and Identify. Place rescan and native profiles here. |
| Settings | Replace the ordinary pipe connection form with integrated engine/application lifecycle; keep preferences and diagnostics access. SDK server remains supported by OpenRGB. |
| Preview | Keep live capture, submitted LED overlay, spatial blur and animation playground. No second capture/output writer. |
| Diagnostics/Help | Explain the single process, output ownership, actual capabilities and recovery. Retain journal and authenticated external diagnostics. |
| Tray/shortcut | One tray, show/hide Office UI, return from tests, exit entire app; sign-in stays hidden. |

Use existing Orbitron/Rajdhani typography, Material Symbols, dark cards/cyan
controls, accessible names and responsive scrolling. Verify real app-owned
renders at 1000x700, 1440x900 and 1920x1080; relevant 150%/200% scaling and
hardware detail states must remain usable. No desktop takeover is required.
Preserve office-ambience.json and LightBulb configuration during migration.

Completed task scratch: E:/Temp/openrgb-primary-display-20261105, transaction
233478697ae060aaa348c6b5712fcb9d; candidate-office-0.7.3, transaction
da535003603a041f0750fb4552cf34cc; obsolete official 0.7.2, transaction
53280ea20dc448eb4fd06548f758bb28. All were removed after last use and verified
consumer migration to official 0.7.3. Persistent acceptance evidence:
D:/Tools/OpenRGB/validation/20261105/main-display.

Completed disposable work: E:/Temp/openrgb-idle-saver-20261105 (transaction
64911687cb030386e5d2e789094ec0a6), candidate-office-0.7.2 (transaction
792e317edbae9cf3305feed04ef934ae) and obsolete official 0.7.1 (transaction
ff74ae783d5d046022c85a4375574b96) were removed after consumer migration and
independent delivery verification. Persistent acceptance and CI receipts:
D:/Tools/OpenRGB/validation/20261105/automatic-saver.

Completed disposable work: E:/Temp/openrgb-draft-blur-20261105 (hosted build inputs
and package checks) was transactionally removed. Persistent acceptance:
D:/Tools/OpenRGB/validation/20261105/gui-0.7.1. The continuing owner/panel use
D:/Tools/OpenRGB/state-integration/runtime-temp independently of task scratch.
Completed disposable work: E:/Temp/openrgb-grey-context-20261104 was transactionally
removed after final release verification. Hosted Windows builds; no native host
build tree. Persistent verification: D:/Tools/OpenRGB/validation/20261104/gui-0.7.0.
Earlier disposable work: E:/Temp/openrgb-inverted-grid-20261104 was removed. No native host build
scratch is needed; compilation uses the existing hosted Windows workflow.
The exact spent native-82f150a2.zip/receipt inputs under the earlier
E:/Temp/openrgb-integration-20261104 were removed; other pre-existing investigation
material in that legacy directory was outside this cleanup. Native build scratch,
if required, uses D:/Temp/openrgb-integration-build-20261104 for I/O; prefer hosted
compilation to avoid host load. Keep runtime state separate under D:/Tools/OpenRGB.

## Integrated screen adjustment and tray — authorized 2026-11-06

Authorization: user requested LightBulb integration, corrected the exact tray menu,
then said "go ahead". The user also requested adding upstream LightBulb changes
to the existing monthly maintenance task. Scope is already_authorized, including
normal verified final release and necessary local activation/startup migration.

R29: Integrate LightBulb's functional screen controls in the existing native Qt
Office application: day/night temperature and brightness, location-based/manual
sunrise/sunset, transition duration/offset, smoothing, fullscreen/application
exclusions, editable global hotkeys, offsets/reset and cycle preview. Adapt the
actual MIT source at Tyrrrz/LightBulb f74285784be7bc191872c06b1b5e644eb209b98b;
retain attribution, exact source pin and a feature/source map. Keep one application,
one tray and the existing dark/cyan design; global startup/update/UI preferences
belong to Office settings rather than a second application's updater or tray.

R30: Display gamma is owned once, on the existing worker, independently of RGB
capture/output and GUI responsiveness. Apply to the connected displays as LightBulb
does. Preserve native gamma baselines, restore safely on graceful exit, handle
display/power/session/timezone changes, surface failures and avoid competing gamma
writers. Do not copy unexplained timed retries. Keep actual applied screen brightness
separate from RGB's manual baseline; integrated brightness following must apply
the dimming factor exactly once, including static frames. Preserve hue behavior.

R31: Use the official LightBulb bulb icon for the tray and unified application.
Exact top-level tray menu: Open; Disable lighting submenu; Disable screen adjustments
submenu; separator; Exit. Both submenus provide Until enabled again, Until sunrise,
1/5/15/30 minutes, 1/3/6/12 hours and 1 day. When disabled, offer the corresponding
Enable action. No Screen wrapper or extra Open/Exit wording. Disable lighting
blacks all owned RGB outputs (including selected native effects) while preserving
maps, device modes and baseline; resuming restores the selected owners. Screen
disable follows the configured neutral/daytime behavior. The two pause states are
independent; screen fullscreen exclusion never disables Ambilight app capture.
Explicit duration/deadline behavior must survive restart and handle system clock,
timezone and sleep/resume changes deterministically. Lock/display/saver black
output continues to take precedence over manual RGB enable and temporary tests.

R32: Import the user's existing LightBulb settings, including location, exclusions
and hotkeys, without overwriting the source settings or Office topology. Current
LightBulb 2.7.2 source a23b129 uses 6600K day/night, 100%/85% brightness, automatic
solar times, 3-hour transitions and fullscreen pause. Verify actual local values
at migration. Retire the separate LightBulb runtime/startup binding only after
the integrated candidate is verified; preserve a concrete rollback to standalone
LightBulb and Office 0.8.0. Never silently elevate or change system gamma-range
policy. Do not publish private location, settings, tokens or captures.

R33: Extend the existing monthly-openrgb-upstream-maintenance heartbeat to monitor
and implement compatible Tyrrrz/LightBulb upstream changes in this native integration,
alongside both Office forks. Track the incorporated pin and adaptations. Preserve
its timing, destination, status, quiet/no-change behavior, signing/provenance checks,
verified release requirement and existing branch-retirement safeguards. Preserve
current Windows-main-display capture behavior (supersedes old LG-only wording).

R34: Verify complete integrated feature behavior: source-derived solar/cycle/gamma
contracts, imported settings, all pause choices and independent owners, persistence,
hotkeys/exclusions, real gamma readback/restoration and live RGB output without
double dimming. Verify actual app-owned Screen/tray renders at 1000x700, 1440x900,
1920x1080 with representative 150%/200% scaling and accessible labelled controls.
Use existing hosted Windows checks and diagnostic IPC/offscreen exports; no desktop
takeover or extra RGB/gamma writer. Retain focused evidence and clean expendable
scratch through transactional-cleanup. Deliver a normal verified 0.9.1 release
(superseding the 0.9.0 candidate whose delivery exposed an inherited SDK shutdown
defect), independently retrieve/check it, activate one-app startup and verify delivery.

## LightBulb visual controls and integrated window header (2026-11-06)

Authorization: already_authorized by the user's requests to incorporate LightBulb's
rotating GUI elements and Helium-style window controls. Preserve R29-R34 and all
existing capture, gamma, topology, tray and startup ownership contracts.

R35: Adapt the actual pinned LightBulb DashboardView sundial, Arc/ArcPoint and
cycle-state icon behavior into the native Screen page. Show day/night/transition
arcs, the moving current-time marker, effective time, sunrise/sunset, applied
temperature/brightness and day/night/transition/paused/disabled cues. Full-day
preview must drive the same owner's clock and settings as gamma, never a second
independent simulation. Add temperature/brightness slider companions to the
existing exact-value controls. Preserve keyboard operation, save semantics,
private imported settings and offset reset. Keep source/license mapping current.

R36: Integrate minimize, maximize/restore and close into the existing 48-DIP header,
following the user's Helium reference. No separate OS title strip. Preserve real
Windows caption drag/double-click/system menu, all resize edges, work-area bounds
on maximize, Windows snap hit testing, keyboard access and existing close-to-tray/
unsaved-change/Exit behavior. Interactive header controls must not become drag
regions. Retain the native window taskbar identity and one process/tray.

R37 (explicit user clarification, 2026-11-06): G502 mouse, Keychron keyboard and
Legion laptop lighting are optional when disconnected. Their absence alone must
not block delivery/maintenance or prompt for reconnection. Preserve their saved
maps and existing removal/reconnect behavior; do not disable their integration.
Wireless lighting availability (Govee H6609, Govee H8048, Nanoleaf/Secretlab MAGRGB)
remains significant for the delivery/maintenance check. This applies to stage34
and the existing monthly maintenance task; screen/gamma checks remain required.

Design contract: existing dark/cyan EDAmbilight rail, fonts and cards remain.
Use LightBulb's muted blue day, amber night and warm transition sundial colors;
180-DIP dial, legible state/time readouts and adjacent sunrise/sunset labels.
Caption buttons occupy 46 x 48 DIP each at the far right, with a red close hover.
Check actual native pages at 1000x700, 1440x900 and 1920x1080, plus 150/200% DPI.
Screen tabs remain scrollable at the minimum size. Motion must respect the existing
reduced-motion preference and stop when hidden; preview remains usable without
interpolation. No screen/gamma/capture lifecycle or scheduling redesign.

## Main-display application awake policy (2026-11-06)

Authorization: already_authorized. The user reports Helium fullscreen playback
still triggering the automatic screensaver, asks to inspect PowerToys Awake, and
requires preventing screensaver mode whenever any app is maximized/fullscreen on
Windows' main display. Preserve R35-R37, private settings and the single owner.

R38: In the default Automatic mode, reuse the real main-display application selection for a native awake request.
Any visible, non-minimized, non-cloaked application maximized or covering the main
display qualifies, including Helium fullscreen without relying on browser media
signals or foreground focus. Floating/windowed apps, secondary-display-only apps,
desktop/wallpaper hosts and screensaver windows do not qualify. Release immediately
when the last qualifying main-display app is restored/minimized/closed/moved away.
Do not persistently change screensaver, lock, power-plan or user-input settings.

R39: PowerToys Awake source pin ba946c9885d189dda9b40e2990c5cbf3b4835bbc uses
SetThreadExecutionState. Microsoft's API documentation explicitly says that API
does not stop screen savers. Use the documented handle-scoped PowerCreateRequest /
PowerSetRequest DisplayRequired plus SystemRequired instead; Windows documents
that DisplayRequired prevents automatic screensaver activation. Scope requests
to the existing worker/process with deterministic clear/close on ineligibility,
lock, suspend/display-off/secure desktop, shutdown and constructor failure. Respect
manual sleep/lock and manually launched savers. Preserve existing automatic idle
rest (lights off) when no qualifying main-display app is present. No extra process,
tray, polling thread, synthetic input, persistent system setting or idle deadline.

R40: Verify the full native policy through real window/monitor selection and native
request acquisition/release, lifecycle events, optional local hardware, untouched
screen/power configuration and a real owner readback. Expose request state/error in
existing diagnostics and record source provenance. Required release is normal0.9.3,
with matching verified plugin/native sources, independently retrieved package,
installed/cold-started owner and unchanged state/rollback/cleanup guarantees.

R41 (user extension, 2026-11-06): Integrate the supplied PowerToys Awake tray
controls into an Awake submenu of the single Office tray: interval submenu,
expiration date/time chooser, indefinitely, Off (selected power plan), and Keep
screen on. Add Automatic as the initial mode for R38; an explicit manual mode
overrides Automatic. User clarification: place Automatic in this same Awake
submenu as the single control for automatic protection, rather than a separate
settings toggle. Off releases all Office awake requests; timed/expiration modes
return to Off when their user-selected deadline expires. Manual Keep screen on
controls display/screensaver inhibition; unchecked still prevents system sleep.
An unchecked manual mode retains its system-only request while the display is
off; R39's display-off release applies to Automatic and display-on requests.
Automatic always keeps the display on and disables that checkbox. Preserve the
existing lighting/screen pause submenus and Open/Exit behavior. Use PowerToys'
actual default intervals (30 minutes/1 hour/2 hours), importing this user's existing
KeepDisplayOn/custom interval preferences without changing their PowerToys files.
Persist Office awake mode/deadline/preferences separately and atomically, restore
valid active deadlines after restart, and expire past deadlines immediately.
The existing PowerToys Awake is currently Off under the shared PowerToys runner;
do not terminate or disable unrelated PowerToys utilities. New source reference
includes TrayHelper.cs and GetDefaultTrayOptions in Manager.cs. Verify real Qt
menu/dialog actions, checks/enabling, owner dispatch, persistence and expiry along
with R38/R39. Complete this extension before the single final0.9.3 release.

## Screensaver resume correction (2026-11-06)

R42: Fix the observed0.9.3 nighttime resume. At21:16:55Z Windows reported
Default/automatic_saver=false; at21:16:59Z output resumed while the user remained
asleep. The upstream cause of that Windows transition is unconfirmed; do not
change Windows/Wallpaper Engine settings or attribute it without evidence.
Once an automatic screensaver is observed, keep every device black and Awake
released until both a usable normal desktop and a new session input event have
been observed. Desktop/display/topology events, capture frames and elapsed time
alone must not clear this state. Preserve it across native app restarts through
separate atomic private runtime state. GetLastInputInfo is a session input signal,
not proof that input is physical; record only event timestamps/state, no keys,
window titles or device input contents. Query/storage failures must be visible
and must not permit unverified resume. Preserve manual screensaver capture,
manual lighting/screen pauses, gamma settings, topology and existing Awake modes.
After valid resume, discard pre-rest imagery and require a fresh captured frame.

R43: Regression verification must replay saver-active → Default without changed
input → display/topology changes → restart → unchanged input (all black/no Awake),
then changed input on a normal desktop → fresh capture/output. This no-input
state-clear condition is replayed in the Windows regression fixture; the natural
host cycle separately verifies actual idle entry, sustained black and input resume.
Include query
failure, first valid sample, non-incremental/32-bit wrapped input timestamps and
unchanged saved settings. Verify the integrated actual Windows owner on a natural
idle/screensaver cycle and actual input resume; diagnostic observations must not
synthesize input, alter the saver
timeout or introduce a second RGB owner. Verify black output state and controller
submission separately from unacknowledged physical hardware delivery.

Authorized verification scope change (2026-11-07): user requested "Just try to
fix it and we will verify with the logs next time" while actively using this PC.
Natural host idle/no-input/resume acceptance is removed from this release gate;
it remains explicitly unverified until a future real occurrence is reviewed.
Complete current regression/native-owner, packaging and delivery checks now.
Cancel the owned passive natural-cycle observer, retain its incomplete evidence,
and restore the original none lighting pause after the fixed delivery. The user's
"currently everything is off" confirms the temporary protection's physical
effect, not acceptance of the new automatic-rest policy. Do not attribute that
off state to the fix or claim natural-cycle verification was performed.

## Unlock capture recovery (2026-11-07)

R44: Correct evidenced event-dependent recovery after unlock. Owner107256
received unlock at00:13:11.785Z, found no wallpaper through00:13:12.843Z,
and did not select it until00:13:22.806Z. First fresh frame followed at
00:13:26.267Z, including3.14 seconds recreating GPU resources and recompiling
unchanged shaders. While waiting for an eligible source, continue observation
on the existing output cadence without requiring an unrelated window event,
adding delays or churning unchanged source generations. Compile immutable shader
programs once per process; each capture retains its own device and image state.
Preserve R42: rest stays black, no stale image replay, fresh input when required
and a fresh captured frame before output. No Windows, Wallpaper Engine, Awake,
gamma, map, device or power preference changes.

R45: Verify event-free unavailable-to-available source recovery in the production
owner fixture, stable waiting diagnostics, actual fresh GPU capture across
independent capture states, and all rest/input regressions. Record real host
source/capture timing when available without locking the user's desktop,
synthesizing input or waiting for a manufactured idle cycle. Deliver one normal
versioned release with independently verified package, installed module, existing
startup and preserved settings. Physical wake latency remains subject to the
renderer making an eligible fresh source available; do not promise a fixed
deadline or call controller submission proof of wireless physical illumination.
The inactive Windows test desktop verifies discovery and an attempted native
capture; hosted WGC returns E_INVALIDARG there. Successful WGC creation/fresh
frames must instead pass twice on the actual installed interactive owner before
publication; retain that explicit boundary rather than treating the fixture as
proof of delivered images.

R46 (user scope addition2026-11-07): Read the Windows desktop wallpaper image
first after a valid unlock/resume, using Wallpaper Engine's current Windows
override where configured, and submit its sampled colours before starting live
capture. Local Windows currently points to WallpaperEngineOverride_random*.jpg,
updated at00:33:30Z, with spanning enabled. Resolve the actual primary monitor
and Windows positioning through the supported read-only desktop-wallpaper API;
crop a spanning image to that monitor, preserving the existing region map,
processing and output settings. Switch to a fresh live frame as soon as one is
available. This explicitly permits a freshly read static wallpaper frame before
R42's fresh live frame; it does not permit replay of pre-rest screen imagery,
reading lock-screen imagery, or clearing the existing input/security/rest gate.
Keep wallpaper paths and pixels out of logs/packages. Report static-image versus
live-frame delivery separately, including unavailable/undecodable image failures.
Do not change Windows or Wallpaper Engine preferences. Add image positioning,
actual shader sampling, rest/paused-output and fresh-frame handoff coverage to39;
40 must verify the installed image-first path and live handoff before publication.

## Disabled-lighting capture lifecycle (2026-11-07)

R47: Disabling RGB lighting must release the live WGC capture session and its
GPU/preview resources, clear retained image input, and stop creating captures or
reading/sampling the wallpaper file while lighting stays disabled. Cover tray
lighting pauses, output pause and global ambience enabled=false. Re-enabling
lighting observes the existing rest/input gates and acquires fresh imagery.
Gamma/screen adjustment, Awake eligibility and native hardware ownership remain
independent. Pending preview requests must terminate with an explicit paused
state rather than silently restarting capture or waiting indefinitely.

R48: Preserve the startup-only static-image bridge: read the configured Windows
wallpaper file once, not through WGC, while the normal Wallpaper Engine pipeline
starts. Do not introduce a sustained/static-wallpaper capture session, repeating
polling reads, or a capture-duration timeout. The user's clarification refers to
this static bridge, not replacing normal animated RGB with frozen colours.

R49: No host lighting/capture experiments, screenshots or Computer Use for this
repair. Verify pause/re-enable/rest/preview and independent Awake/gamma behavior
on hosted Windows fixtures. Deliver one normal release, preserve current user
preferences, and activate it once through existing local startup/IPC scripts.
Observe installed status read-only, without toggling lighting or recovery tests.

Yellow-border isolation: user explicitly requested one stop. Ambilight PID91040
exited with capture_stop_complete02:55:24.857Z; user reported border remained.
Computer Use helper91732, created for this chat's settings operation, retained
capture after its UI closed. Node client reset did not close that helper; its
identity-checked stop at02:59:42Z removed the border, confirmed by the user.
Do not attribute this incident's border to Ambilight. Prefer app-owned controls;
no further Computer Use without an explicit request. Ambilight remained closed
until the verified final0.9.6 release was ready for its one normal activation.

## Global and per-device lighting intensity (2026-11-07)

R50: Add a global fullscreen lighting percentage shared by every app, not
per-app profiles. Default50%, range0..100%; multiply existing sampled brightness
and display-following gain only for a fullscreen application on the main display.
An ordinary maximized window does not trigger fullscreen dimming. Restore normal
intensity when fullscreen ends or the app moves off the main display. Preserve
Awake, gamma, rest/off gates, capture ownership and one-time static-file bridge.

R51: Provide a BetterTrumpet-style lighting mixer: top master percentage for all
mapped lights and one individual percentage/mute control per physical mapped
device, identified by stable device ID. Defaults100%, range0..100%; multiply
master * fullscreen factor * device factor. Muting preserves a useful prior level
for toggling back. Retain offline device settings and clearly show offline state;
reconnection uses the saved level. Do not add per-app rows or another RGB writer.
Persist only intended intensity changes atomically, guard against external file
edits and reject unknown devices/non-finite/out-of-range values before any write.
Do not silently overwrite unsaved topology/settings drafts. Calibration/identify
retain their reference colours; rest/disabled lighting still wins. Global mute
releases capture/input while keeping independent screen/Awake policies.

R52: Follow the supplied screenshot and inspected BetterTrumpet source:
FlyoutWindow.xaml/.xaml.cs, DeviceView.xaml, VolumeSlider.cs and FlyoutViewModel.cs.
Left-click the existing Ambilight tray icon opens a compact lighting flyout;
double-click and existing Open action still open the full panel, existing tray
menu actions remain. Include pin, collapse, keyboard-accessible sliders and
numeric percentages, icon mute/unmute, Escape and click-away dismissal unless
pinned. No sounds. Expose the same mixer from the main panel. User correction:
fullscreen intensity does not belong in the tray flyout. Put its one shared
control and actual active/inactive state in the main app's Output card. The
flyout contains only master and physical device levels. The original global-only
scope is superseded by the direct R57 request for per-app profiles in the main UI.

Design contract, revised by user feedback: retain BetterTrumpet's layout and
interactions while matching Ambilight's greenish theme. Native Qt, dark teal
body#081b18, header#10332c, border#28584e, light text#d4e6df and mint-green
slider/accent#45ddb0. Use existing Office Body fonts,15px device labels,
26px master percentage, visible focus. Base flyout width420 logical pixels,
12px rounded outline, 16px insets, 44px slider/mute hit targets, 72px device rows
with full names/tooltips. Content scrolls within available monitor work area;
anchor above/beside the tray and clamp within work area. Inspect app-owned hosted
renders at100/150/200% scale, expanded/collapsed and offline states. No host
desktop screenshots, Computer Use, synthetic fullscreen or lighting experiments.

R54: Modernize the existing tray context menu to match the greenish mixer palette:
rounded frame/hover rows, comfortable padding, legible existing app font, subtle
separators and coherent icons. Preserve Open, lighting/screen pause choices,
Awake options and Exit behavior, keyboard navigation and submenu semantics.
Include app-owned rendered menu evidence with the flyout acceptance checks.

R53: Verify the complete mixer UI -> production command -> saved preferences ->
native output path in hosted Windows tests: master/device/fullscreen multiplication,
normal restoration, offline reconnect, malformed input, stale external edits,
rapid slider updates, drafts and rest/pause. Release one normal0.9.7 package
after integrated acceptance; independently retrieve/hash it, verify installed
members/loaded plugin and one normal activation via existing startup task.
Preserve current settings except new authorized intensity preferences; retain0.9.6
rollback. Read-only host delivery verification only.

## Product-specific device icons (2026-11-07)

R55: User confirmed0.9.7 working and requested ImageGen in the next update for
proper icons resembling the actual products, replacing the generic physical
device symbols. Cover the six current IDs: Govee H6609 Gaming Light Strip G1,
Govee H8048 Gaming Light Bars Pro, Secretlab MAGRGB E72 desk lighting, Keychron
Q6 HE ISO full-size keyboard, Lenovo Legion Pro7 16IRX8H Gen8 (82WQ, read from
the host's model metadata), and Logitech G502 X PLUS. Use verified product
references; retain source URLs/hashes and exact generation prompts. Generate one
transparent, product-recognizable raster icon per device in a coherent miniature
style readable in the existing controller. No random category glyphs for these
known IDs. Keep the accepted green UI, row layout, mute controls and behavior.

R56: Embed/cache the selected icons in the native application by stable device
ID, independent of online status and display name. Verify all six distinct
resources, alpha/readability at actual widget/DPI sizes, real mute/slider behavior
and source-bound app-owned renders. Generate with built-in ImageGen as requested;
disclose each exact prompt and necessary reference inputs before calling it.
Do not access the desktop, run lighting experiments or recreate capture helpers.
The later direct R57 request authorizes its NuvioDV profile configuration only;
preserve unrelated lighting settings.
Release one normal0.9.8 after integrated icon and app-profile acceptance and independently verify the
published package and one normal installed handoff, preserving current preferences
and0.9.7 rollback.

R57: Additional direct user request during icon implementation: per-fullscreen-app
lighting profiles, including independent physical-device intensities. Normal
wallpaper uses normal master/device levels; a NuvioDV fullscreen profile can set
both Govee devices to30%. Edit profiles in the main application, retaining the
tray mixer's master/device scope. Match a deterministic app executable identity;
Identity is the case-folded Windows executable basename, deliberately covering
all instances and surviving version/install-path changes. Profile levels override
the shared fullscreen percentage for selected devices,
rather than multiplying30% by the existing50% default. Master/device adjustments
still apply. Unconfigured devices/apps retain the existing shared fullscreen
policy; exit fullscreen, switching apps or moving to another screen restores the
appropriate policy. Rest/disabled lighting and independent gamma/Awake win as
before. Persist profiles atomically with settings and guard drafts/external edits.
Verify production window identity -> profile selection -> native device output,
profile editing/persistence and restoration in hosted tests. Configure the actual
installed NuvioDV executable's H6609/H8048 profile to30%, preserving other choices.
No host fullscreen/lighting experiments. One combined final release only.

## Collapsed tray anchoring (2026-11-07)

R58: User screenshot shows the collapsed mixer floating at the expanded panel's
old top edge. Retain the opening tray/button anchor and recompute position after
layout changes, so collapse and expansion preserve the same lower/right edge and
existing tray spacing. Reopening collapsed and normal snapshot refresh must keep
the panel attached; preserve work-area bounds, pinning, controls and all settings.
Verify actual production-widget geometry through collapse/expand/refresh/pin and
app-owned renders at100/150/200%. No host desktop access or lighting experiments.
Deliver one normal0.9.9 release, independently verify package and one installed
handoff, preserve current NuvioDV/device settings and0.9.8 rollback.

## Frosted lighting widget (2026-11-08)

R59: Add background blur to the lighting flyout like the original BetterTrumpet
reference. Use native Windows background acrylic, retaining the green tint,
opaque/readable text, product icons, 420-DIP layout, rounded silhouette, controls
and corrected tray anchoring in expanded/collapsed/pinned/reopened states. Do not
blur the controls themselves. Respect Windows transparency/high-contrast choices
without changing them; retain the existing opaque green surface when effects are
disabled or unavailable. No screen sampling, CPU wallpaper blur, timer, extra RGB
writer or background resource while the flyout is hidden.
This supersedes the earlier opaque-background rule only while native acrylic is
active; the opaque fallback remains unchanged.

Implementation decision: follow BetterTrumpet4a76efd34a1aa38b1b006251cfa9e18be1b1604b,
FlyoutWindow.xaml/AccentPolicyLibrary.cs/App.xaml. Its transparent layered popup
uses ACCENT_ENABLE_ACRYLICBLURBEHIND with a70% tint. Qt6.8.3's Windows raster
backend likewise requires WS_EX_LAYERED for this existing translucent frameless
widget. Use that same narrowly scoped user32 accent policy instead of replacing
the Qt window/composition pipeline to use the newer non-layered DWM backdrop.
Apply/remove only on this owned HWND; reapply on show/pin/native preference changes.
Keep rounded clipping with native/DPI-aware widget mask and nonzero body alpha
for input hit testing. Native failures use the explicit opaque policy fallback.

Verify real native policy acceptance/lifecycle and compositor output against a
generated CI-owned background; app-owned widget renders alone do not prove OS blur.
WCA_ACCENT_POLICY cannot be retrieved with GetWindowCompositionAttribute: a hidden
owned-HWND ABI probe confirmed Set succeeds but Get fails withERROR_INVALID_PARAMETER
on the installed Windows11 as well. Record actual Set acceptance (not invented
readback), and prove both high-frequency blur and retained low-frequency background
colour with compositor pixels. This replaces an unsupported diagnostic method
while preserving the required observable blur.
Review expanded/collapsed100/150/200% renders, opacity/legibility, corner clipping,
pin/reopen/anchor and existing interaction checks. No user-desktop capture or
live lighting experiments. Final normal0.9.10 release, independent package/source/
hash verification, one installed handoff, preferences preserved and0.9.9 rollback.

R60: User also questions repeated access to
D:/Tools/OpenRGB/state-integration/office-ambience-status.json (exact filename
clarified by the user). Trace readers/writers and their current purpose after
unification; remove evidenced redundant continuous status I/O without breaking
required diagnostics, startup readiness or external consumers. Explain actual
purpose and resulting change. No invented maintenance file or unrelated schedule
change. Verify affected diagnostics/readiness and preserve useful failure logs.

## First-open lighting widget corruption (2026-11-09)

R61: The first lighting-widget opening after it has been hidden must render the
whole current viewport correctly, without requiring a second opening. User's
150%-scale screenshot shows a630-pixel window with content cut off at420 pixels
and missing right-side controls/footer. Preserve native acrylic, rounded corners,
420-DIP width, tray attachment, scrolling, pin/collapse/reopen, device artwork,
settings and intensity behavior. No periodic repaint, arbitrary delay, automatic
reopen, desktop capture or live lighting/wallpaper experiments.

Investigation: installed0.9.10/bb7dba4 is unchanged. Read-only owned-HWND probe
finds630x935 physical pixels at144 DPI. Hidden setState skips fit(); showAt calls
show before fit(), while showEvent enables acrylic and clips the old rectangle.
Native tests repaint/collapse before compositor observation and only simulate
100/150/200% through image exports, missing native first-show presentation.
Resolve geometry/layout before showing; apply material to the final surface,
and verify the actual first queued paint rather than forcing a corrective repaint.
Keep DPI/surface lifecycle synchronized and no work while hidden.

## Corsair K95 recovery (stages 67-70)

- K1: a HID device whose detector matched but got no answer is probed again 5, 15, 30,
  60, 120 and 300 s after the silent probe, or as soon as a running detection pass or an
  earlier probe is over. The attempts end when the device registers or disappears, and
  when hotplug stops. No full rescan: it disturbs all lights.
- K2: unplugging a device and stopping hotplug withdraw its retry and wait for a running
  probe. No probe registers a controller after the list was cleared, and a path never has
  two controllers. hid_close does not overlap a probe's enumerate and open.
- K3: while Direct is active, software mode and the current colours are sent again every
  30 s, whether or not frames flow. Hardware modes are untouched. No log line per refresh.
- K4: a device that never answered the firmware query gets no lighting or key-mapping
  packets. Detection, mode changes and the refresh send the same software-mode setup.
- K5: a profile's modes, active mode and colours are applied under the controller's lock,
  so that a refresh cannot send half of a profile.

70. 0.9.25: K2, K4 and K5, and the attempt times of K1 (audit of 0.9.23 and 0.9.24,
    issues 3-12). Acceptance: native and Ambient CI green; audit AUTHORIZE; verified
    package; deployed with one restart; the connected lights online.

71. 0.9.26: the search state after hotplug, the kind of each light, the first map after a
    complete search, and a locked copy of the device list (issues 13-16, 20, 21).
    Acceptance as in stage 70; in the snapshot no search runs and every light has a kind.
