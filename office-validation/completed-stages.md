# Completed stages of the office integration

Moved from `office-integration-specification.md`. The headings are those of the sections they stood in.

## Staged execution and reconciliation

1. Device integration — COMPLETE (I1-I3).
   Verified: Govee baseline physical acceptance; native network regressions in
   CI 41733515534, 41735201548 and 41736410371; the latter two include graceful
   shutdown. Real detection now recognizes Keychron SRGBmods 1.0.6 / 109 LEDs.
   The current Legion C++ GET path reads 102 keys, six front sections and auxiliary
   1501; its saved 960-byte profile response is unchanged after the diagnostic runs.
   These are diagnostic/integration evidence, not complete physical acceptance.
   Current native candidate: 1d0abb5e, CI 41739950727 SUCCESS, including the
   detection-readiness regression and graceful exit. Downloaded artifact SHA256
   aaec8ebfc9e28b758f6f6fb7e1344075f7169f2614d96271f1652618345450a0;
   47 installed members verified in D:/Tools/OpenRGB/releases/candidate-integration-1d0abb5e.
   Live inventory and keyboard geometry pass for all six controllers and again
   after clean native restart (current PID 67736).
   User confirmed the five non-mouse colour patterns and stable animation. Mouse
   purple/blue split persisted while G HUB ran, then became green when its user
   processes were stopped: actual coexistence conflict established and isolated.
   G HUB recovered via broker request 77aefd7b481d472a8c919a5121df78fa: service
   Manual/Running, app autostart false, saved mouse profile retained. Its user
   processes are closed for exclusive OpenRGB lighting. Exact onboard input-profile
   work was explicitly moved outside this delivery by the user (see I3).
   Exclusive 1800-frame/controller run completed in 120.012 seconds at 15 FPS:
   native 29.73 MiB working set / 0.144% whole-machine CPU; sender 26.34 MiB / 0.042%.
   User confirmed no dark flashes on all six and the mouse's final red/yellow frame.
   Native exit code 0 and six-device restart verified; the complete saved Legion
   960-byte profile response is unchanged after real Direct streaming.
   Retained sanitized evidence: office-validation/device-integration-20261104.json.
   No remaining blockers or tracked deferrals for this stage.
2. Main-monitor ambience — COMPLETE (A1-A3).
   Stage 1's integrated device set is available. User now confirms consistent
   wallpaper colours across the six devices, including behind an ordinary window,
   successful LG maximize/restore switching and prompt actual wallpaper replacement.
   Selected engine: https://github.com/Darkaxt/OpenRGB-Ambient, canonical checkout
   D:/Projects/OpenRGB-Ambient, branch codex/office-ambience, upstream 778fdcbf8a9e20ccb41dbd7e597d361f294c69de.
   EDAmbilight repository b497e19a29adaa0666b74c89a03a7b82d7b2c922 contains docs;
   its verified v1.2.0 release includes readable HTML/JS and embedded Python 3.12
   bytecode (capture/ambilight/OpenRGB modules), rather than original engine sources.
   Nonexecuting REA inventory and official PyInstaller archive listing are retained
   at D:/Tools/OpenRGB/validation/20261104. EDEvent2Led is the same author's game
   event controller and explicitly documents binary-only distribution.
   Next: integrate native plugin loading without a desktop window, the LG source
   policy, physical sampling map, retained frames and timing diagnostics; then
   verify the complete source-to-six-controller workflow and wallpaper replacement.
   Source selection investigation, 2026-11-04: user clarified that the unresolved
   case is wallpaper hidden by ordinary windows. Unobstructed/maximized native
   capture already supplies the standard behavior. Wallpaper Engine's
   Chroma color output was evaluated using UnifiedRGB's native shim. Its native
   ABI/pipe test passed, but the installed Wallpaper Engine loader checks both
   Authenticode trust and publisher Razer USA Ltd.; metadata cannot satisfy that.
   No validation bypass was attempted. The single pilot DLL, originally absent,
   was removed through reviewed cleanup and the approved administrator broker.
   Retained source/license and loader evidence: D:/Tools/OpenRGB/validation/20261104.
   The user selected WGC next and explicitly ruled out composed-monitor DXGI as
   a wallpaper fallback. Preserve the old BSRGB WorkerW/PrintWindow code unchanged.
   WGC rejects the actual child renderer HWNDs with E_INVALIDARG; their visible
   top-level Progman ancestor is capturable and its LG crop excludes the floating
   app. Real 120-frame tests measured 18.55-27.52 FPS; the run with a floating
   window covering one third of the LG delivered 18.55 FPS, 98 changing grids,
   median GPU downscale/readback 0.55 ms, 41.86 MiB RAM and 0.091% host CPU.
   Read-only captured BMP inspection showed animated wallpaper without the app.
   User has no desktop icons, so visible-icon exclusion is not verified.
   No source-to-physical-device latency claim follows from these capture probes.
   Native host build: 82f150a2, CI 41752570205 SUCCESS. Ambient plugin candidate:
   ec36299f4a6b4dc16ff0138b49820410a4895c2e, CI 41755069942 SUCCESS. Production
   D3D11 shader regression passes selected-monitor crop, RGB ordering, regional
   samples and genuine black. Both archives independently match GitHub SHA256;
   the installed native executable and plugin members passed readback hashes.
   Candidate activated without UI at D:/Tools/OpenRGB/releases/candidate-ambience-82f150a2,
   PID 71804, private state D:/Tools/OpenRGB/state-integration. Previous PID 67736
   exited normally with code 0. Its previous candidate remains a defined rollback
   until the final release is accepted. No second lighting writer is running.
   Real wallpaper-to-controller run observed 15.21 FPS over 30.44 seconds, 71.93 MiB
   working set, 0.168% whole-machine CPU and two GPU 3D samples 0.79/0.91%.
   Median GPU processing 0.43 ms; median callback-to-native-submit 24.61 ms,
   max 61.19 ms. This is software submission latency, not physical LED acknowledgment.
   First wallpaper frame 480.62 ms; no capture errors in the sustained sample.
   All six SDK colour rows are nonblack; five changed during this wallpaper sample,
   while the mouse samples its static lower-right region. No physical appearance
   or new source-switch acceptance is inferred from those software counters.
   Retained evidence: office-validation/ambience-candidate-20261104.json.
   User acceptance received 2026-11-04: all six follow the soft wallpaper with
   consistent colours; LG maximize/restore plus wallpaper replacement "all works".
   Final combined-case check: the user confirms maximizing on the laptop has no
   effect and explicitly accepts the result as stable enough, with any later
   quirks to be reported. This closes current physical acceptance without another
   desktop takeover or repeated test ceremony. No remaining stage blockers or
   tracked deferrals. The final release remains separate and is not yet delivered.
   Native probe scratch D:/Temp/openrgb-wgc-native-20261104 was removed after its
   last use: transaction 579efa625a090532b1642530164665f1 APPLIED, 4,026,031 bytes.
3. Final delivery — COMPLETE (D1).
   Published normal release v1.1-office.0.2.0 at Darkaxt/OpenRGB, source 1294ef8c.
   Independent public download matches GitHub digest and SHA256 sidecar:
   c6d365f2a363a369e5100680d4f039cb6dd4fe76f6660cae7a88b3b1027fa953.
   All 56 installed members read back correctly at D:/Tools/OpenRGB/releases/1.1-office.0.2.0;
   the actual loaded ambient module, fresh frame after owner creation, six-device
   inventory and continuing output passed. Active owner PID 28460, no visible UI.
   Packaged native/plugin bytes exactly match the accepted candidate and CI builds.
   Wrong plugin metadata is rejected before extraction. Private state is excluded.
   Retained release evidence: office-validation/release-0.2.0-20261104.json.
   The capture-free 1d0abb5e candidate is intentionally retained for six-device
   rollback using the existing state; older published 0.1.0 remains Govee fallback.
   Remaining E: analysis inputs serve the explicitly authorized REA stage. Retire
   the now-unused 82f150a2 candidate through its exact cleanup transaction.
   Candidate cleanup 0d6ce034e84f5c5501b68d4a13bd4de5 APPLIED: 57 members,
   78,711,912 bytes. No remaining delivery blockers or deferrals.
4. SignalRGB retirement — COMPLETE.
   Registered silent uninstaller exited 0 and removed registration. The leftover
   deployed application binaries were removed through reviewed transaction
   4ea16de43db0fefcbe1288bb24f22549: 219 members, 610,735,291 bytes, APPLIED.
   App directory, processes, services and scheduled tasks are absent. The old
   BetterSignalRGBCapture login value is disabled and preserved for recovery.
   1,571 files hash-verified in G:/Archives/SignalRGB/2026-11-04-office-migration,
   with private pairing/settings registry exports and a defined recovery procedure.
   Original Documents/custom profile content is preserved. Native OpenRGB PID 28460
   continues from the published release; six-device inventory and fresh wallpaper
   output pass after retirement. Retained evidence: office-validation/signalrgb-retirement-20261104.json.
   No remaining stage blockers or tracked deferrals.
5. EDAmbilight interface reconstruction — COMPLETE.
   Authoritative GUI acceptance (authorized to implement on 2026-11-04):
   U1: provide a usable native Qt control panel using the recovered dark cyan
   visual hierarchy, with Control, Topology, Devices and Diagnostics views.
   Qt Widgets is already shipped. Use authenticated per-user named-pipe IPC to
   the existing plugin; the panel must never be a second RGB/capture engine.
   U2: load the current six-device map without changing it. Show actual native
   sample rectangles, hardware LED identities and keyboard matrices, plus an
   on-demand downscaled capture preview and current LED colours. Support zone
   names, move/resize, quarter-turn rotation, reverse ordering, selection and
   individual regions. Save applies the complete validated map atomically,
   rejects stale edits and survives restart. The user owns tomorrow's mapping.
   U3: working enable, 1-30 FPS and smoothing-in-ms controls, per-device enable,
   explicit identify/calibration and deterministic return to ambience. Do not
   display unsupported EDAmbilight algorithms as functioning native controls.
   U4: preserve the LG-only wallpaper/app source policy and retained valid frame;
   correct frame-age versus new-frame submission metrics, transient error
   recovery and native source/session event handling. Provide explicit capture
   recovery for an unchanged unavailable source, without arbitrary timed retries.
   Handle native controller removal synchronously before its storage is freed;
   preserve offline maps, keep remaining outputs running and rebind reconnects.
   U5: verify actual IPC/configuration/GPU integration, malformed and stale edits,
   preview/LED identities and live output. Verify the real Qt panel offscreen at
   1000x700, 1440x900 and 1920x1080 without desktop takeover, including selected
   and expanded editor state. Retain focused rendered evidence.
   U6: deliver one verified versioned integrated GUI release and installed
   launch entry; verify downloaded bytes, actual runtime/module, GUI connection,
   persistence and existing six-device output. Retain 0.2.0 as rollback.
   Design contract: recovered #040c14/#020a10 surfaces, #14F5FF accent, 80px
   navigation rail, readable native text >=14px, labelled controls, central
   growing map and a reserved properties panel. Native platform controls replace
   the original Eel/browser runtime; no Chromium/Python capture engine is added.
   Inspect the actual shipped interface/engine through REA and establish a bounded
   authoritative UI specification. Recreate the applicable control surface around
   the existing native backend, including all six devices and the required LG
   wallpaper/app policy. Keep current lighting running during analysis. This
   outcome requires its own verified integrated release.
   Incorporate the supplied companion-plugin review: validate the failed-session
   recovery path against native lifecycle signals, distinguish new-frame delivery
   latency from reused-frame age, and clear transient diagnostics after confirmed
   successful frames. Preserve the currently accepted capture pipeline.
   Latest user direction: stop the train/mapping investigation and focus on
   EDAmbilight GUI REA; the user will adjust mappings tomorrow with the new tooling.
   REA recovered the shipped v1.2.0 HTML/CSS/JS, all nine inline script bodies,
   24 frontend RPC names, scene persistence and calibration contracts. Exact
   retained sources/hashes and pure geometry replay are at
   D:/Tools/OpenRGB/validation/20261104/edambilight-gui-v1.2.0.
   Companion source report: D:/Projects/OpenRGB-Ambient/EDAMBILIGHT-GUI-REVIEW.md.
   Sanitized evidence: office-validation/edambilight-gui-20261104.json.
   U1-U6 passed with ambient/panel da8eda520e4abea88267132e0c83f6b81d5a6449,
   CI 41813919632. Actual Qt renders at all three viewports, real Save action,
   malformed/stale rejection, restart persistence and exact baseline restoration
   passed. Huashu review retained the reference direction and verified readable
   native controls, selected navigation, growing preview and reserved properties.
   A native freed-controller mutex deadlock was traced and fixed with synchronous
   removal/output ownership. The actual KVM disconnect/reconnect retained all six
   maps and rebound both USB devices without restarting the owner.
   Normal release v1.1-office.0.3.0 is published at Darkaxt/OpenRGB, package source
   8ffc2763821373986eb2688fc4737c7724635ae5. Independent public download SHA256:
   9a5dd07e8687d99564fc0f9b565e97e8a4f6683e52eb800e986e395e00771a86.
   All 68 downloaded members match the actual installed package. Loaded plugin
   hash/path verified; active owner PID 103924 runs that version with six online
   devices and 314 LEDs. Live output measured 15.38 FPS over 29.85 seconds,
   73.32 MiB working set and 0.227% total-machine CPU. Software timings do not
   establish physical LED acknowledgment. The Office Ambilight desktop shortcut
   passed readback; all original maps/settings are restored and 0.2.0 is retained.
   Evidence: D:/Tools/OpenRGB/validation/20261104/gui-0.3.0 and
   office-validation/gui-release-0.3.0-20261104.json. No blockers or deferrals.
6. Monthly upstream maintenance — COMPLETE.
   User requested this after the system/interface work is good and done. Schedule
   a monthly check of the OpenRGB and krojew/OpenRGB-Ambient upstreams, merge and
   verify compatible changes in the maintained forks, remain quiet when unchanged,
   and report conflicts or failing checks. Preserve active lighting and do not
   introduce an unattended desktop takeover or simultaneous device writer.
   Include the user's requested OpenRGB branch inventory/cleanup: remove verified
   obsolete or merged refs while preserving active work and release/rollback refs.
   Active Codex heartbeat monthly-openrgb-upstream-maintenance is saved and read
   back for the first day of each month at 10:00 local time. It owns both fork
   checks and integrated merge/build/release verification, preserves live state,
   and stays quiet without actionable changes. It can be paused/deleted in the app.
   Manual branch inventory and exact apply verification removed 98 branches
   duplicated in canonical upstream; 104 active/protected or unverified-history
   branches remain. No force-push, tag deletion or history purge was performed.
   The helper disables lazy object fetching for future metadata inventories.
   The user also explicitly retired D:/Tools/Better-SignalRGB-Screen-Capture.
   Its absence and lack of active/startup/service/task consumers are verified:
   cleanup d9801efdb7aec09a94aafcb2762077e3 APPLIED, 1,602,216,986 bytes removed.
   The final OpenRGB owner remains healthy with six online devices; 0.2.0 rollback
   and the independent SignalRGB recovery archive are preserved. Spent D: GUI
   candidates/debugger scratch were transactionally removed after consumer exit.
   Evidence: office-validation/maintenance-20261104.json and retained exact branch
   manifest at D:/Tools/OpenRGB/validation/20261104/gui-0.3.0/branch-review.json.
   No required blockers or deferrals remain. Administrative schedule/cleanup
   records do not change the already delivered 0.3.0 application binaries.

## GUI revision requested 2026-11-04

7. COMPLETE — Reference-led control and topology vertical slice. Acceptance:
   EDAmbilight-style grouped dashboard; readable vector arrows/controls; selectable
   algorithms (mean, percentile, median/dominant, fixed/adaptive with EMA), depth
   and adaptive bounds, black-bar exclusion, scene cut, saturation, brightness
   floor, real spatial blur, presets and advanced disclosure. All controls must
   reach the production sampler/output and persist atomically. Topology supports
   selection, move, eight edge/corner resize handles, cursor feedback, grid/snap,
   pan/zoom, fit, rotation/reverse, undo/redo, names, LED selection, edge presets,
   calibration and live output. No geometry operation renumbers hardware LEDs.
   Verify actual widget mouse paths and native GPU/output settings, plus rendered
   small/normal/large and high-DPI views. Blur must affect sampled RGB, including
   retained static frames, and the mapping view must show its sampling footprint.
   Verified source 4319799: hosted Windows CI 41841845778 passes production GPU,
   mouse resize/cancel/undo/stepper, geometry, lifecycle and IPC checks. The prior
   parked live check was resolved when the user unlocked the laptop. The live
   8602878 engine (unchanged in 4319799; only About/version and documentation
   changed) passed check_processing.py through the actual
   native owner: brightness/saturation reached submitted LED colours; all five
   algorithms exposed valid effective GPU regions; invalid settings were rejected;
   the original map/settings were restored. All 18 connected UI exports include
   the actual LG preview, and the real Save-button round-trip passed. Native
   enable/disable, calibration, identify/return, requested 20 FPS (20.057 measured)
   and explicit capture recovery passed. The unchanged current-task hosted GPU,
   widget and high-DPI evidence remains applicable. No blockers or deferrals.
   Closure design assessment found no required consolidation: capture/output
   remain owned by one native process and topology operations preserve indices.
8. COMPLETE — Complete screenshot feature and visual reconciliation. Acceptance:
   device/zone enable, counts, identify-all and edit-topology links; settings for
   connection test/reconnect, runtime/log access and lifecycle; actual live preview
   plus original EDAmbilight procedural preview controls (including local music,
   effects, postprocessing and presets); standby behavior driven by real Windows
   lock/display events; working loading/error/reconnect feedback. Native local
   IPC replaces the reference's SDK connection and web-port settings; WGC retains
   the required occlusion-safe source policy instead of adding incompatible
   foreground-capture fallbacks. Record each reference feature and its verified
   native equivalent in the companion GUI review. No inert imitation controls.
   Source and integration evidence: Ambient 4319799, successful Windows CI
   41841845778; all six native pages exported at 1000x700, 1440x900 and 1920x1080,
   both normal and 150% scaling. The real editor Save button persisted a temporary
   zone-name edit and restored the complete original map. The packaged native
   restart script stopped the exact owner gracefully, started one replacement,
   and verified native and authenticated endpoint readiness. The candidate's
   actual loaded plugin path was verified. Original procedural effects, particle
   modes, local audio and preset round-trip passed in the packaged browser page.
   The resumed actual LG preview and versioned panel exports passed without
   AllowUnavailable. About displays the package version. The six-controller
   read-only SDK observation completed 453 output advances in 30.77 seconds
   (14.72 measured across observer startup), with no capture errors and about
   0.252% total CPU. Live device removal/reconnection changed online count 6→4→6
   without restarting the owner, losing maps or interrupting the other devices.
   The user explicitly permits continuing with temporarily missing controllers;
   supported controller arrival/recovery must bind automatically. No missing
   peripheral alone is a reason to stop the other lighting. The lifecycle tests
   cover safe removal, replacement registration, persisted offline bootstrap and
   rescan. These results verify behavior, not visual fidelity. Visual acceptance
   was reopened by the user's corresponding-page screenshots and explicit request
   for a difference checklist and recovered iconography on 2026-11-04. The native
   panel does not reproduce the reference's page composition, fonts, icons,
   navigation, card treatments or control styling. This internal advancement
   blocker is resolved only by reference-led implementation and matching-page
   rendered verification; release cannot complete before that verification.
   The comparison/checklist and asset recovery are completed. The user's "Go
   ahead and fix them" explicitly authorizes implementation of the recorded
   differences. Preserve the functional evidence and private map. Current plan
   within this single ACTIVE stage: implement the shared original fonts/icons,
   shell and rendered controls; rebuild corresponding Control/Topology/Devices/
   Settings views and relevant preview/help/loading states; integrate and verify
   actual native renderings, UI interactions and unchanged live-owner behavior;
   reconcile each checklist item before closing the stage. These are work items
   inside stage 8, not concurrent implementation stages. Stage 9 owns final
   versioned packaging/publication and independent delivery verification.
   Retained evidence is under D:/Tools/OpenRGB/validation/20261104/gui-0.4.0.
   The private map is preserved. Exact spent
   D:/Temp/openrgb-gui-parity-20261104 and E:/Temp/openrgb-gui-parity-20261104
   outputs were transactionally removed after consumer exit (251,720,026 and
   657,827,304 bytes respectively); no candidate runs from Temp.
9. COMPLETE — Integrated final release and delivery. Acceptance: all revision
   requirements reconciled, existing lifecycle tests preserved, actual installed
   runtime and private-map continuity checked, normal versioned release published,
   independently downloaded/hash-verified, shortcut activation verified and spent
   task artifacts transactionally cleaned. Preserve 0.3.0 rollback.
   Published normal release v1.1-office.0.5.0 targets verified Core b6ef96ad63e;
   independently downloaded ZIP matches SHA-256 and GitHub asset digest, with
   all 100 members read back. Final installed native owner and Ambient DLL are
   loaded from D:/Tools/OpenRGB/releases/1.1-office.0.5.0; six controllers and
   314 LEDs stream at approximately 15 FPS. Installed GUI export and real Save
   round-trip pass. Desktop shortcut activates this version. Private map and
   device configuration hashes are unchanged. Published 0.3.0 rollback remains.
   Exact spent D:/Temp/openrgb-ui-fidelity-20261104 and
   E:/Temp/openrgb-ui-final-20261104 were transactionally removed after their
   consumers exited. No unresolved blocker or tracked deferral remains for this
   UI revision. Delivery evidence: office-validation/gui-release-0.5.0-20261104.json.

## Selected-device topology and group movement (2026-11-04)

10. COMPLETE — Selected-device multi-selection feature (T1–T5). Implement and
    verify production tree/canvas gestures, common-delta bounds, undo/cancel,
    actual Save/readback/restoration, retained offline maps, and screenshots at
    1000x700/1440x900 with 100%/150% scaling. Verified production Qt/QPA tree
    Ctrl/Shift gestures, parent/device selection, visibility filters, cross-device
    common-delta movement, bounds, parent/child de-duplication, undo/redo, Escape,
    arrow movement and retained unselected identities. Actual connected panel
    Save/reload preserved the selected laptop group and restored the original
    private map/configuration hashes. Normal and 150% rendered views inspected.
    Evidence: office-validation/gui-0.6.0.md. No feature blocker/deferral remains.
11. COMPLETE — Integrated 0.6.0 delivery. Depends on stage 10; publish normal
    verified package, independently retrieve/hash/read back, activate installed
    launcher without disturbing an unsaved panel, and clean exact scratch.
    Existing native capture/runtime remains unchanged; 0.5.0 is rollback.
    GitHub run 41876936394 completed successfully after delayed runner
    finalization. The original managed watch observed completion; diagnostics
    and the normal verified-CI download match the same immutable artifact.
    Normal release v1.1-office.0.6.0 is published at Core a00488e41f9. The
    independently downloaded ZIP matches checksum and GitHub digest; all 102
    members were read back. Installed 0.6.0 panel and desktop shortcut verified;
    actual installed view export has six devices, live LG preview and no error.
    Native 0.5.0 owner PID 98884 was retained without restarting lighting; actual
    six-device output remains approximately 15 FPS. Private maps/configuration
    were restored exactly before opening the new interactive panel. The exact
    E:/Temp/openrgb-multiselect-20261104 scratch root was transactionally removed
    after all consumers exited (739,468,288 bytes). No blocker or deferral remains.
    Evidence: office-validation/gui-release-0.6.0-20261104.json.

## Inverted placement grid (2026-11-04)

12. COMPLETE — Production canvas pixel checks verify exact RGB inversion on
    light/dark inputs, single inversion at crossings, unchanged non-grid pixels,
    Show grid off, selection handles and saved maps at 100%/150%/200% rendering.
    Hosted Windows run 41883193147 passed; its exact production widgets also
    passed locally with 150% Qt scaling. Connected normal/high-DPI exports show
    actual LG content and six controllers. The inherited 20-pixel clamp is removed:
    production pixel scans count 99 internal lines for 1%, 19 for 5%, and 9 for
    10%, on both axes at small/large sizes and 100%/150%/200% rendering. Real canvas
    dragging with snapping lands on the visible 1% lines. Final Windows run
    41886233498 and local 150% production widgets pass. Final connected normal/
    high-DPI exports were inspected. No feature blocker/deferral remains.
13. COMPLETE — Deliver verified 0.6.1 package through the normal release channel,
    independently retrieve/read back it, update the installed launcher and clean
    exact scratch. Preserve the user's open mapping draft and running lighting.
    The first unpublished candidate was transactionally removed after the user's
    spacing correction; its last consumers had exited. The final package must use
    Ambient 189588543e633c7bd1664e532a74b6c34ec15ccd, verified by run 41886233498.
    Normal release v1.1-office.0.6.1 targets Core b0b0906f984. Independent download
    matches its checksum and GitHub digest; all 104 installed/downloaded package
    members were read back. Installed normal/150% views retain actual LG preview,
    six devices and unchanged private-state hashes. New panel PID 124160 has a
    real window; desktop shortcut targets 0.6.1. Older panels/drafts and native
    owner PID 98884 remain intact. Exact E: scratch was transactionally removed
    after all temporary consumers exited. No feature/delivery blocker or deferral
    remains. Evidence: office-validation/gui-release-0.6.1-20261104.json.

## Readable topology and media-aware sampling (2026-11-04)

14. COMPLETE — Responsive panel preview, readable topology and shared Preview/Topology blur. Verify real
    rendered grey/cyan outlines, overlap ordering, synchronized controls and saved
    map preservation at normal/high DPI; clarify existing algorithms/playground.
    User priority 2026-11-04: fix the audited output starvation before further
    media-border implementation. Preview encoding must run outside the lighting
    event thread and capture mutex, with one bounded/coalesced job and cached
    generation-aware delivery. Hidden panels must stop image polling; unchanged
    and metadata-only snapshots must avoid image transfer/decoding. Preserve
    retained static frames, source changes, valid black, saved maps and shutdown.
    Prevent duplicate panel instances. Verify actual 15 FPS output with visible
    Preview and hidden panel, plus native worker/lifecycle regression checks.
    Immediate user-requested obsolete-release retirement is part of this stage:
    five duplicate panels exited normally; six unused release directories were
    transactionally removed (487,069,805 bytes); current 0.5.0 owner and 0.6.1
    panel remain until replacement. Private saved state hashes are unchanged.
    Production Windows run 41903597071 verifies coalescing, retained frames,
    encoding outside the capture lock/output thread, visibility gating and
    lifecycle. Installed candidate 600a8f5 holds 14.88 FPS with 29.54 fresh input
    FPS under five preview requests/second (median request 8.61 ms); metadata-only
    demand holds 14.80 FPS (median request 2.83 ms). Six devices remain online and
    the private map hash is unchanged. Normal/150% installed renders verify grey
    context and synchronized blur. Evidence: gui-0.7.0/candidate-*-performance.json
    and candidate-state-check.json. Closure assessment: no required consolidation
    remains beyond final consumer migration/obsolete-directory cleanup in 16.
15. COMPLETE — Conservative media-border detection integrated with native GPU
    sampling. Verify format/content evidence, transitions, valid black and actual
    runtime sampling/performance with the final saved topology retained.
    Windows run 41919043899 verifies paired margin/content evidence, 4:3, 16:9,
    16:10 and cinema formats, format transitions, asymmetric/dark/unsupported
    rejection and genuine black. Installed combined build fd38160 with detection
    enabled and five preview requests/second holds 14.92 output FPS with 29.98
    fresh input FPS, 0.665 ms GPU sampling and 0.92% total CPU. The owner's
    temporary setting was restored byte-for-byte after a clean owner exit;
    the restarted owner readback confirms six online devices, 314 LEDs and the
    original hash/settings. A transient endpoint publication sharing race in the
    diagnostic readiness reader was followed by confirmed actual endpoint
    readiness; it did not affect restoration or native output. No feature
    blocker/deferral remains. Closure assessment: the shared 1-pixel GPU pass
    avoids per-LED detection; no required architectural consolidation remains.
16. COMPLETE — Responsive-preview 0.7.0 release, independent download/readback, native owner/
    panel activation and readback. Retire obsolete release directories only after
    consumers/path bindings are migrated, preserve live drafts, and clean scratch.
    This delivery follows stages 14, 15, 17 and 18: the urgent performance correction
    and screensaver/rest policy take implementation priority, but do not authorize
    dropping the previously requested media-border resilience from final delivery.
    Normal release v1.1-office.0.7.0 was published at Core a9628e6fdeba6c0cfa08883615de5c7835388b49
    with Ambient cf06cbb7a7e5ed8e16176cf18bb2c9b80495c40a. Independent published
    ZIP/checksum download, GitHub asset digest, tag/source readback and every one
    of 107 installed payload members passed verification. SHA-256:
    c750022ce3c8f512f43152c9287f69325b50d0187758dcf3a74727772809392e.
    The official owner and panel run from releases/1.1-office.0.7.0, the desktop
    shortcut points there, six controllers/314 LEDs are online and the final map
    hash is unchanged. Superseded unpublished 0.7.0 package/root and final test
    candidate were transactionally removed after consumer migration. Earlier
    obsolete 0.5.0/0.6.1 folders are gone; only current 0.7.0 remains in releases.
    All 332 members of this stage's E scratch and the two spent native CI inputs
    were transactionally removed after required receipts/evidence were retained.
    No blocker or tracked deferral remains. Final reconciliation reuses the
    stage-14/15/17/18 closure assessments: no required consolidation is missing.
17. COMPLETE — Screensaver capture and automatic rest (user request 2026-11-04).
    The configured LG screensaver takes capture priority while active. Windows
    session lock or Windows display sleep forces every controller black and
    releases capture; calibration/identify and animated standby cannot override
    rest. Unlock/wake resumes the normal LG wallpaper/maximized-app policy from
    fresh frames, preserving saved mapping and brightness. Observe desktop-switch,
    WTS and power events, including startup on a locked/unavailable input desktop.
    Never switch the user's desktop or capture the secure lock screen. Verify
    production event/output tests, source selection, recovery, actual installed
    state and saved-map preservation. Windows session display notifications cover
    OS display sleep; an independently powered-off panel that Windows still
    reports connected/awake cannot be inferred from that notification alone.
    User-reported tray regression: the tray context menu must paint an opaque,
    readable background with visible selected/disabled items and separators,
    overriding the general transparent QWidget theme. Verify normal/high DPI.
    Manual Ctrl+Alt+L on this machine starts WPXSCR~1.SCR on Default while the
    SPI screensaver flag remains false. Recognize its fullscreen .scr/class window
    directly, including tool windows spanning monitors, and crop only the LG.
    Delivery belongs to 16 after the retained stage-15 requirement is verified.
    Verified: Windows run 41912140012, installed Ctrl+Alt+L source/colour/frame
    counters and user acceptance of saver/return and actual lock/off/unlock/resume.
    Owner-only power-message verification covers black/fresh recovery without
    changing host power. Run 41915198440 verifies opaque tray-menu rendering and
    selection at 100%/150%/200%. User authorized closing the old hidden panel;
    no OfficeControl consumer remained when exact retirement was checked.
    Known scope: capture reconstruction has a measured startup delay; no arbitrary
    waits were added. No current-stage blocker or deferral remains. Closure
    assessment: existing event/owner architecture suffices; no consolidation needed.
18. COMPLETE — Skip unchanged capture and settled lighting output (user request
    2026-11-05, required before the next release). When no new WGC frame arrives,
    retain the last valid source. When WGC delivers identical LG pixels, determine
    equality on the GPU before mip generation, blur, media detection or LED
    sampling; skip that processing and preview invalidation. No full-resolution
    CPU readback or collision-prone approximate fingerprint may classify changing
    imagery as static. Processing-setting/map/source changes still invalidate
    affected work. Pending colour adaptation must finish on the output clock even
    after input becomes static. Only changed LEDs update controller buffers; only
    devices with changed output submit a hardware frame, except a demonstrated
    protocol keepalive requirement. User clarification: when a refresh is needed,
    resend cached colours at the lowest verified reliable frequency, independently
    of capture/sampling, rather than driving the entire pipeline as a keepalive.
    Prefer batched writes where a protocol requires
    a full device frame rather than multiplying transactions per changed LED.
    First delivery and reconnected controllers must receive a complete state,
    including black, even when retained colours equal their initialized buffer.
    Rest, manual tests, enable/disable and genuine black remain correct. Verify
    exact pixel changes (including outside sampled areas), static frame counters,
    GPU-processing/preview reuse, partial device/LED writes, smoothing convergence,
    reconnect and sustained actual static Govee retention without black flashes.
    Report capture callbacks, processed changes, skipped inputs, output ticks and
    real device submissions distinctly; no claim of 15 new hardware frames for
    static content. Preserve the saved topology and release only after acceptance.
    Verified Windows run 41924410667 at Ambient cf06cbb: exact LG pixel equality,
    a one-bit pixel change, other-monitor exclusion, preview reuse, retained-map
    invalidation, changed LED/device submissions, adaptation convergence, first
    black, rest and reconnect. Installed six-controller/314-LED candidate passed
    a documented Wallpaper Engine pause/play test: 65.92 settled seconds, zero
    sampling passes, LED writes or owner device submissions; playback resumed
    and the exact saved topology hash was unchanged. User confirmed steady Govee
    strip/bars without flashes. Existing driver refreshes cached colours after
    30 seconds of silence (checked every 10 seconds), without B1 stream re-entry
    for H6609/H8048. This cadence is verified reliable in that observation, not
    an established absolute device timeout/minimum. Owner counters exclude those
    independent refreshes and do not imply hardware acknowledgements. Animated
    demand processed 15.03 changes/sec and skipped 14.55 duplicates/sec, with
    0.85% total CPU; installed normal/150% clock/update labels fit. No acceptance
    blocker or deferral remains. Closure assessment: existing capture/device
    ownership suffices; no new service or architectural consolidation is needed.
19. COMPLETE — Draft blur must change the Preview and Topology source image before
    Apply (2026-11-05 user report). The current slider only edits the draft while
    the preview uses the owner's applied blur (observed 0 versus draft 10).
    Large blur must integrate the sampled footprint rather than duplicate sharp
    edges at sparse sample offsets; verify high-frequency detail is smoothed.
    Send a bounded read-only preview override through the existing IPC/worker,
    using the same GPU filter as LED extraction. Do not apply draft settings,
    mutate/save topology or alter actual LED colours when rendering the draft.
    Cache by source revision and blur; reject stale blur images after a newer
    slider change. Return to zero must restore the source without double blur.
    Identical source/blur must reuse the cache; hidden panels remain quiet and
    PNG encoding remains outside the capture/output lock. Verify production GPU,
    real widget request/render paths, static input and no hardware/config writes.
    User override: terminate the program when replacement is needed, including
    unsaved drafts, without asking again. Preserve the saved topology/settings.
    Verified production Windows run 41930768086 (Ambient 12df982): static draft
    rendering, exact zero restoration, applied/draft equivalence without double
    blur, dense-detail integration, cache reuse, actual widget request/decode and
    stale-value rejection. Installed GPU read-only 0/10/0 comparison on the same
    retained wallpaper visibly blurred the image with mean RGB changes
    22.66/14.42/18.74, zero LED writes/submissions/sampling, exact source restoration
    and byte-identical settings. All six controllers/314 LEDs remained online.
    Playback resumed; visible-preview demand held 14.91 Hz, 0.541 ms GPU work,
    8.37 ms median request and 0.77% total CPU. Existing normal/high-DPI UI layout
    checks apply to the unchanged UI code in the final shader build. No blocker
    or deferral remains. Closure assessment: the existing GPU worker/IPC/cache
    suffices, without a new capture path or second RGB writer.
20. COMPLETE — Publish and independently verify Office 0.7.1 after stage 19;
    verify package hashes/provenance and actual installed owner/panel rendering,
    preserve saved settings, migrate shortcut/consumers and retire spent scratch
    and obsolete release only after the old draft/consumers are safely closed.
    Published normal release v1.1-office.0.7.1 at completed source ccdeeaa5;
    independently downloaded ZIP/checksum and verified the tag, GitHub digest,
    complete 108-member installed payload, plugin/panel provenance and installer
    rejection checks. Installed owner PID 115236 reports all six controllers and
    actual 640x270 preview at 14.92 Hz; panel PID 117828 and the verified desktop
    shortcut use the official 0.7.1 directory. Actual final app exports cover the
    required pages and show the corrected preview instruction. Saved topology
    SHA-256 remains identical. Both candidate roots, obsolete 0.7.0 installation
    and this task's E: scratch were removed through completed reviewed cleanup
    tickets; only the current release directory remains. Recovery packages and
    required acceptance evidence remain. No blocker or tracked deferral remains.
21. COMPLETE — Automatic idle screensaver rest (2026-11-05 user clarification).
    Distinguish Windows' automatic screensaver state/input desktop from the
    manually launched Ctrl+Alt+L saver. Automatic saver entry must force all
    configured lights off and release stale capture; exit must reacquire fresh
    imagery and resume. Preserve manual saver capture, lock/display rest, saved
    custom settings/topology and the sign-in task. Verify the native six-device
    output path, a genuine automatic entry/exit observation and recovery. Do not
    alter the user's idle timeout or simulate desktop input. Existing source only
    treats both saver cases as capture sources, so automatic entry has no explicit
    rest policy. The read-only probe caught Screen-saver/SPI true, the .scr window,
    zero captured frames and WGC "The parameter is incorrect" while retained
    output stayed nonzero (maximum channel 240). Thus inaccessible saver capture
    replayed stale wallpaper colours instead of resting. Preserve this evidence
    separately from the working manual Default-desktop saver path.
    Implemented and installed candidate a378a2e; final d878b47 changes only its
    policy documentation. Windows run 41946005515 passed production GPU,
    lifecycle, widget, layout and IPC checks. All six controllers remain online
    and the saved custom configuration is byte-identical. The genuine automatic
    cycle is now verified: Screen-saver/SPI true selected automatic-screensaver
    rest, released capture, and all 314 LED values remained zero throughout the
    recorded 16-second saver interval. Dismissal restored Default/wallpaper with
    a fresh captured frame and six-controller submissions. Saved configuration
    remained byte-identical; the user confirmed physical off/resume working.
    Probe session 46530 completed successfully; candidate.jsonl is retained under
    D:/Tools/OpenRGB/validation/20261105/automatic-saver. No blocker or deferral
    remains. Closure assessment: existing lifecycle and native output ownership
    suffice; no service, timer override or additional capture path is needed.
22. COMPLETE — Deliver verified 0.7.2 after stage 21: published/downloaded and
    installed provenance, saved configuration, desktop shortcut and sign-in
    binding migrated before obsolete runtime retirement; cleanup exact scratch.
    Published normal release v1.1-office.0.7.2 at source 22b58b05 with Ambient
    d878b47. Independently downloaded ZIP/checksum, verified tag commit and GitHub
    digest, all 109 installed payload members and package provenance/rejection
    checks. The official owner reports six online controllers/314 LED values;
    Windows was locked during final observation, so capture was correctly released
    and every output value was black, without capture errors. Genuine automatic
    off/resume acceptance is recorded in stage 21; no fresh-preview claim is made
    for this locked-session observation. Final installed panel exports covered
    all 21 page/viewport combinations. Desktop shortcut and sign-in binding use
    official 0.7.2; manually invoked sign-in task completed with result zero and
    reused the sole headless owner in the interactive user session. Saved custom
    configuration is byte-identical. Candidate and obsolete 0.7.1 installations
    and exact E: scratch were transactionally removed; only official 0.7.2 remains
    under releases. Recovery packages and required acceptance evidence remain.
    No blocker or tracked deferral remains.
23. COMPLETE — Windows main-display capture (2026-11-05 user request, A1/A3).
    Resolve the primary display on source selection and display-change/resume
    events, regardless of legacy saved monitor name. Retain wallpaper-only capture
    behind floating windows and app/manual-saver priority on that display only.
    Preserve automatic-saver/lock/display rest, saved topology/custom processing,
    offline device maps and the single native owner. Resolution/main-display
    changes must refresh the crop without rewriting normalized regions. Verify
    production Windows monitor selection, display-change invalidation, crop
    switching, offline laptop/mouse output and unchanged saved settings. Update
    UI/help/diagnostics to describe and identify the actual main display.
    Implemented in Ambient 59354d4. Windows run 42019153225 passed production GPU,
    lifecycle, layout, widget and IPC checks: native primary-display resolution,
    topology event invalidation, different crop origins/resolutions, normalized
    map preservation, laptop/mouse-only output and rest/recovery are covered.
    Installed candidate reports primary DISPLAY2 at [0,0,5120,2160], matching
    Windows. Automatic saver entry correctly rested all lights without capture
    error. After the user's dismissal, the original live check and export sessions
    completed: actual wallpaper preview matches native primary bounds, six devices
    online, all 314 values present and saved configuration byte-identical. Actual
    app exports cover 21 page/viewport combinations; Control/Help render the new
    main-display policy correctly. Focused observation measured 15.02 Hz output,
    1.182 ms median GPU processing and 0.485% whole-machine CPU over 4.33 seconds;
    this short sample is not a sustained workload benchmark. Physical undocking
    was not performed; synthetic topology transitions and two-device native output
    are explicitly distinguished from that observation. No blocker or deferral
    remains. Closure assessment: existing display events, WGC crop, normalized
    map and offline inventory satisfy portability without another capture engine.
24. COMPLETE — Deliver 0.7.3 after stage 23: verify normal published/downloaded
    and installed artifacts, exact source provenance, current main-display output,
    shortcut/sign-in migration, preserved settings and obsolete-release/scratch
    cleanup. Physical undocking is not simulated by changing the user's display
    configuration; distinguish deterministic integration coverage from any actual
    undock observation.
    Normal release v1.1-office.0.7.3 targets 6b77dde9e2441a85a64032ea05348128236cf68a
    with Ambient 59354d4. Independently downloaded ZIP/checksum match the GitHub
    asset digest; all 111 installed payload files and tested candidate runtime
    binaries match. Package provenance and corrupt-plugin/panel rejection passed.
    Official owner is the sole native writer, with six controllers online; saved
    configuration remains byte-identical. Windows was locked during final native
    observation, correctly releasing capture and resting all 314 LED values.
    Live acceptance uses stage 23's identical runtime binaries, rather than
    claiming a locked-session preview. Shortcut/sign-in bind official 0.7.3;
    the manually invoked scheduled task returned zero and reused one headless
    interactive-session owner. Candidate and obsolete 0.7.2 installations and
    exact E: scratch were transactionally removed. Only official 0.7.3 remains
    under releases. Required acceptance/CI receipts and recovery packages remain.
    No blocker or deferral remains; final reconciliation reuses stage 23's
    existing-event/crop/map ownership assessment, with no further machinery.

### Incident correlation logging — authorized 2026-11-05

25. COMPLETE — Implement R25 end-to-end, regression-test abrupt-exit persistence,
    rotation/concurrent callback writes and real lifecycle integration. Verify
    the Windows build and live journal/capture while preserving saved settings.
    Ambient ab7286b, Windows run 42055069171: actual process ExitProcess without
    destructor preserves the last intent, restart appends, concurrent callbacks
    remain parseable, bounded rotation and observable I/O failure pass. Production
    session/display/rest/control handlers persist events; existing GPU/layout/IPC
    behavior passes. Live candidate 92b2cdd records actual capture creation, first
    frame, health and complete release/recreate pairs with six online devices,
    unchanged saved settings, 14.91 Hz output and 0.212% total CPU over 12.68 s.
    Live validation caught an empty source-revision field; ab7286b fixes resolved
    Git plumbing and adds an exact-revision test. Its capture/journal behavior is
    unchanged; final installed build/restart identity is verified in stage 26.
    Generic log emptiness is not attributed to buffering: its source already
    flushes each record. The independent write-through journal closes that
    diagnostic gap without modifying capture policy. No blocker or deferral
    remains. Closure assessment: one small bounded writer serves the existing
    native owner; no service, new capture engine or per-frame logging is needed.
26. COMPLETE — Deliver verified 0.7.4 after stage 25: publish/retrieve and
    verify package provenance, install/activate one owner, migrate shortcut and
    sign-in binding, verify current capture plus durable records, clean obsolete
    release and exact scratch after consumers migrate.
    Normal v1.1-office.0.7.4 targets 0cf15d067797785aec0cf422007b5a376b029fbe
    and Ambient ab7286b20969db720c4d9d7b699432bbc431ccd7. Independent download
    matches the published SHA-256 and all 112 installed payload files. Sole owner
    PID 19700 records the exact Ambient revision, capture stages, first frames and
    health alongside prior sessions. Capture matches Windows primary DISPLAY29
    at 5120x2160 after the NVIDIA update; saved configuration remains identical.
    Activation observed six controllers online; final read-only preview observed
    four online, without changing device availability or asserting physical output.
    Final short measurement: 14.90 Hz output, 0.279% total CPU over 12.42 seconds;
    this is not a sustained benchmark. Sign-in task returned zero, reused the sole
    headless owner and launched no panel; shortcut and binding use official 0.7.4.
    Candidate/obsolete 0.7.3 cleanup transaction f86fc8f266ccfc7c12c9ec768e7189e1
    and exact E:/Temp/openrgb-journal-20261105 transaction
    e5be184d1242d560bd2c3a47140c3401 both applied completely. Only 0.7.4 remains
    under releases; verified recovery packages and incident evidence are retained.
    Persistent acceptance: D:/Tools/OpenRGB/validation/20261105/journal.
    No blocker or tracked deferral remains. R25 is reconciled against persisted
    lifecycle/error/provenance records, abrupt-exit/rotation checks and actual
    installed output. Prior DirectX incident attribution remains unknown; this
    delivery improves evidence and does not claim to repair that incident.

### Main-display dimming follow — authorized 2026-11-05

27. COMPLETE — Implement R26 through native output and panel controls, focused
    regression tests and live validation of gamma reads/static-input dimming,
    unchanged baseline/topology, test/rest behavior and resource use. Read-only
    probe observes primary DISPLAY2 at 0.86073 with linear equal-channel ramps.
    Windows integration run 42087443347 passed for ambient 3b73d9b, including
    retained-frame dimming, toggle, Identify bypass, rest/reconnect and UI tests.
    Local read-only gamma observation costs 1.006 ms median for both displays;
    native observation reads just the main display at 1 Hz. Saved settings remain
    byte-identical (0f393259b7143cd056474139ba6172c3efe1b9bcef5e1652bd7cf003ce31985a).
    User dismissed the saver; live candidate owner 52532 and independent GDI
    readback agree exactly at 0.843408 on DISPLAY2. Fresh wallpaper preview,
    all six controllers and 14.92 Hz output verified, with unchanged saved map.
    Focused 6.64-second observation measured 0.684% whole-machine CPU and 85.3 MB
    working set. Package-provenance/corrupt-payload rejection and panel export
    checks passed. No remaining blockers.
    No tracked deferrals.
28. COMPLETE — Deliver verified 0.7.5 after stage 27: normal release download
    and installed-payload verification, sole-owner/startup/shortcut activation,
    preserved settings and transactional retirement of obsolete binaries/scratch.
    No tracked deferrals.

### Unified Office application — authorized 2026-11-05

29. COMPLETE — Implement and integrate R27/R28 as a complete single-process
    workflow, including contextual native device controls and independent output.
    Acceptance: focused lifecycle/removal/mode/rest/profile/UI regressions;
    rendered design evidence; one real integrated owner with unchanged topology,
    live capture and observed hardware availability; GUI isolation demonstrated.
    Verified native CI 42113774830 and Ambient CI 42124655464. Actual unified
    renders cover all seven pages at three sizes and 100/150/200% scaling, plus
    four hardware tabs for each controller. Real editor group/rotation/name
    Save/reload preserves the exact original settings digest. Live native mode
    handoff, stale identity rejection, profile Save/Load, six-device rescan and
    native-selection persistence across restart passed. Repeated Show activation
    reused the sole process. Worker tests prove output while the GUI is stalled,
    synchronous removal and actual teardown. Main-display preview and all six
    controllers verified; 14.83 FPS, 0.373% total CPU, 99.3 MiB working set in an
    8.5-second hidden-UI observation. Evidence: local validation/20261106/unified-r2.
    No remaining blockers.
    No tracked deferrals.
30. COMPLETE — Deliver normal 0.8.0 from the verified integrated result;
    independently retrieve/check package and source provenance, activate the
    one-app startup/shortcut/tray, preserve settings, retire obsolete release and
    disposable artifacts transactionally.
    Published normal release v1.1-office.0.8.0 targets
    a4e19a86b0f4f419e965757d6bdb4ca99a751463. Independently downloaded ZIP
    SHA-256 b0f0f4c73de2203f75a96b457164c85934283d51c92ad094085df7ef2d78f336
    matches the published checksum, GitHub asset digest and installed manifest.
    All 117 payload members were verified on installation; native/plugin/runtime
    provenance and rejection of corrupt packages passed before publication.
    Official releases/1.1-office.0.8.0 is the sole installed release. The loaded
    plugin, desktop shortcut and startup binding resolve to it; no separate
    OfficeControl process or executable is delivered. Scheduled cold start and
    existing-owner reuse both completed with result 0 in the interactive session,
    without a visible window, service or settings changes. Main-display capture
    returned fresh wallpaper imagery at 14.98 FPS with all six controllers online.
    No new physical lock/display or Windows reboot test is claimed.
    Candidate r2 and obsolete 0.7.5 installation were removed through transactions
    6d63a01c47256aafd96f8a8efa0ce5fa and e864cec4d82ccd5ccc785eaade531b21;
    scratch transaction 4411e7ea4027a9dd25a4690b3fbf6e3e also completed with no
    residuals. Required delivery/acceptance receipts remain under local
    validation/20261106/unified-r2. The prior ZIP remains a defined recovery
    package under packages; private state and ongoing runtime scratch are retained.
    No remaining blockers or tracked deferrals.

## Integrated screen adjustment and tray — authorized 2026-11-06

31. COMPLETE — Complete integrated Screen controls and independent tray pauses
    (R29-R33, feature verification R34). First real workflow: imported schedule →
    native display gamma → applied brightness → RGB follow exactly once, controlled
    by the Screen UI and exact tray menu. Finish all required controls, ownership,
    lifecycle and migration preparation before acceptance validation. Verified:
    Windows build 42216299806 at Ambient 322da9f; source-derived policy and native
    UI/lifecycle regressions; exact imported settings; 100/150/200% actual Qt
    renders; all pause choices and real output independence; two-display gamma
    readback, native event/hotkey/exclusion paths and exact exit restoration;
    persistent deadlines/offsets through native restarts; complete cycle preview;
    live main-display capture and existing topology Save/restore. Local evidence:
    D:/Tools/OpenRGB/validation/20261106/screen-0.9.0. User made the screen available
    and authorized killing standalone LightBulb; exact native PID/start/path/version
    was broker-verified before its exit. Original settings/startup/app preserved.
    R33 automation updated/read back. Reopened during delivery: final candidate
    stop exited 0xc0000005 after completed gamma/capture teardown. Dump plus source
    identifies SDK accept(-1) converted to unsigned SOCKET, missed by '<0'; invalid
    client destruction skips sender join, freeing its mutex beneath the thread.
    That blocker is resolved by native 56a094a, compiled run 42220324884 and
    matching Ambient691b57b/run42220395237; additional actual SDK-to-Govee graceful
    teardown run42222210668 passed. Real Office host verification of no/idle/
    disconnecting SDK clients exited zero each time and restored exact display
    baselines. Fresh Screen/gamma/map checks and current app renders passed;
    unchanged source retains earlier capture/hotkey/exclusion/preview/DPI evidence.
    Evidence: D:/Tools/OpenRGB/validation/20261106/screen-0.9.1. No blockers or
    tracked deferrals.
32. COMPLETE — Final 0.9.1 patch delivery and activation (R32/R34). Stage31 passed.
    Published 0.9.0 is explicitly prerelease/not-latest after failed local shutdown
    acceptance; its tag/assets are preserved. Normal 0.9.1 delivers the corrected
    complete outcome. Verified normal/latest release v1.1-office.0.9.1 points to
    ebceeac7164a3dd887cdee6d6f2ce3394b83b766. Independently downloaded ZIP hash
    143b9813102857eae1e880d3707d40ef490b9a39a8adf8ef21b023772fb6cd3c matches
    published asset/checksum. All installed members, exact loaded native/plugin,
    cold quiet sign-in, real main-display capture, six devices/314 LEDs, both
    display gamma ramps, imported settings and unchanged map passed readback.
    One process/tray remains; standalone LightBulb Run binding retired after
    acceptance, original application/settings and concrete rollback retained.
    Commit/push verified sources; publish normal package with licenses/source pins;
    independently download and verify package, activate one-app startup, retire
    standalone LightBulb startup/runtime after acceptance, verify rollback and
    package behavior, and clean spent scratch. All those criteria passed. Three
    exact D candidates, spent debugger cache/original OS dump and E task scratch
    were transactionally removed after consumer exit; required local evidence,
    published packages and rollback remain. No blockers or tracked deferrals.

## LightBulb visual controls and integrated window header (2026-11-06)

33. COMPLETE — Complete R35/R36 native UI integration and acceptance. Verify real
    owner-clock preview binding, rendered day/night/transition/paused states,
    slider/exact-value/save synchronization, hidden/reduced-motion lifecycle,
    caption hit regions and window actions, all size/scaling renders and unchanged
    real owner/settings/gamma/RGB state. Passed matching native0f2004caa4002542e4d548c47f2d88c6ecfdd264/
    build42230209667 and Ambient e30f9256394ab201809df8f0177e17befc80ebda/
    build42230279239. Native caption regression includes the actual shared launcher
    helper, snap hit regions, maximize/work area, restore, minimize, double-click,
    tray reopen and normal close. Actual host verifies all eight resize edges
    without changing visibility or desktop focus. Real app galleries at every
    required size/scale, real editor Save/restore, slider/exact-field saves,
    hidden/reduced-motion interpolation and rendered cycle states passed. Full
    owner preview completed natively at5999.87x; applied gamma matches its target,
    original map/settings/pauses/offsets/imported file remain preserved. Evidence:
    D:/Tools/OpenRGB/validation/20261106/screen-visuals-0.9.2. Closure assessment:
    cycle geometry and window activation each have one owner; no required debt,
    blockers or tracked deferrals remain for this stage.
34. COMPLETE — Deliver normal 0.9.2 after stage33, using R37 for device availability.
    Commit/push verified source,
    use matching successful native/Ambient artifacts (including native activation
    through the same Windows system-command path as the caption), independently
    retrieve/check published package/source/checksum/assets,
    install and cold-activate through existing startup, verify actual owner and
    loaded plugin, UI/gamma/devices/private-state preservation, and transactionally
    clean spent outputs. Record the final release receipt and rollback binding.
    Normal/latest0.9.2 published at source535947fb787f088d85df875cceea47ecde5ad7d6;
    downloaded SHA2567f4bbf9ff3f119c692f3f85d9c062a2f3f32c81e4f8479f72fdbff1bae9852a5
    matches published digest/checksum. All132 installed members and the actual
    native/plugin modules verified. Existing quiet sign-in task cold-started final
    root, result0, one headless owner101132, no standalone LightBulb startup/process;
    both-display gamma, capture, original configuration hashes and shortcut passed.
    Candidate and E scratch were transactionally removed with no residuals.
    Final reconnection readback: the same owner101132 reports6/6 online,314 LEDs,
    valid capture and both-display gamma. Original configuration digest comparison
    passed. Earlier4/6 observation was physical USB absence, now resolved; R37 also
    explicitly removes local-device presence as a delivery gate. The monthly task's
    saved prompt now distinguishes optional local devices from required wireless
    lighting; status, schedule, target and quiet notification intent are preserved.
    Stage/final debt assessment remains unchanged: no required refactoring,
    unresolved blockers or tracked deferrals. Shipped binaries/assets are unchanged;
    subsequent receipts/specification updates record delivery and user policy only.

## Main-display application awake policy (2026-11-06)

35. COMPLETE — Implement R38/R39/R41 and complete feature acceptance from R40: existing
    window selection → scoped native requests → restore/minimize/close/secondary/
    session/power transitions → deterministic release and preserved idle rest.
    Complete native manual modes/tray controls, persistence and explicit-deadline
    expiry. Focused actual Windows tests plus real installed owner/settings readback.
    Verified by Ambient fca2cdabfe1588366a504f2883f1cbb1407da987, successful native
    CI42247379089 (real private-desktop windows and independent powercfg request
    inventory), real Qt actions and all-scale packaged renders, live owner manual
    modes/expiry, actual cold-restart deadline restoration, unchanged settings/
    power preferences, valid gamma and required wireless availability. Evidence:
    D:/Tools/OpenRGB/validation/20261106/awake-0.9.3. No blockers or deferrals.
36. COMPLETE — Final0.9.3 delivery (R40). Publish once stage35 passes; verify
    actual release/assets/source, independently retrieve, install/cold-activate
    existing task/shortcut and read back actual owner/request/gamma/wireless state.
    Preserve maps/imported state and0.9.2 rollback. Clean spent scratch through
    exact-target transactions. No tracked deferrals.
    Published v1.1-office.0.9.3 at9678d98d13b05989a6cc9c5566fd581adbf86966;
    independent download SHA256f813da4e8434ad7e4f56fa5a1df5ed75c32f0493d671dd51d5d7915bac60be60.
    Both assets/source/normal publication verified; all137 installed members and
    the actually loaded plugin matched. Existing sign-in task cold-started one
    headless owner with result0, unchanged task policy and updated shortcut.
    Delivered owner passed manual modes/expiry, Automatic readback, preserved
    state and wireless/gamma checks. Exact cleanup transaction applied172 members
    /844156371 bytes with no residuals. Previous0.9.2 install/package preserved.
    Final R38–R41 reconciliation: all satisfied and verified; blockers0, deferrals0.

## Screensaver resume correction (2026-11-06)

37. COMPLETE — R42/R43 complete correction and acceptance. Add one rest-state owner
    to existing source/output lifecycle and diagnostics, regression tests, real
    owner and preserved-state checks under the authorized verification change.
    Ambientd1de7eb4ea0b5b17db8fac65de813d87b4f75c77; CI42301506705 passed the
    recorded no-input Windows replay, actual power-request release/reacquisition,
    persistence/query/storage-failure and input-token cases. Candidate105940 had
    all141 files and loaded module verified, real control expiry, gamma, caption,
    wireless and unchanged settings checks. Original none pause restored. Native
    natural-cycle observer was cancelled at the user's instruction; no live
    natural-cycle acceptance claim. No current blockers or tracked deferrals.
38. COMPLETE — Single normal0.9.4 final release and delivery. Exact CI sources,
    package provenance, independent retrieval, installed/cold startup and loaded
    module checks, state preservation and required wireless availability. Preserve
    0.9.3 rollback, existing sign-in task/shortcut and cleanup guarantees.
    Published v1.1-office.0.9.4 at6dc070f63d9ca52de0328fe3c68c69bcde765af6.
    Independent asset download matched SHA256a9883ceb202a6d218d2a8431edfb67256b371ad4a7b416db73cc54138395e218;
    both assets/tag/source/normal publication verified. All141 installed files
    and actual loaded plugin matched. Existing sign-in task cold-started one
    headless owner107256 with result0 and unchanged Interactive/Limited/IgnoreNew/
    PT0S policy. Shortcut/root updated. Delivered controls/expiry, gamma, required
    wireless devices and settings/power preferences verified; original none pause
    restored. Cleanup applied182 members/671121970 bytes, no residuals. Prior0.9.3
    install/package preserved. R42/R43 satisfied under the explicit user scope
    change; no natural-cycle acceptance claim. Current blockers0/deferrals0.

## Unlock capture recovery (2026-11-07)

39. COMPLETE — R44/R45/R46 cohesive recovery correction and regression acceptance.
    Ambient0a9f4152e64d37a2645efd6b0d316fcd98aac8d4, CI42319811511 passed.
    Source readiness is observed without another event; unchanged waiting states
    retain their generation. Immutable shader programs are reused. Current-image
    span/center/tile/stretch/fit/fill positioning and production GPU output,
    manual pause, no-input black and fresh-image resume passed. Existing actual
    native request/lifecycle and GPU coverage passed. Inactive-desktop WGC
    limitation remains explicit; real frames belong to40. No blockers/deferrals.
40. COMPLETE — Single final release and installed delivery verification.
    v1.1-office.0.9.5 atb0e5a69fd01228df8167a9431cb7ddcfa9ca2d88; independent
    asset retrieval matches SHA256708b405d3d8667f50a487276d35f87232363005577ebe42e90825fe53bb3a13d.
    Negative installer/provenance checks and all146 installed members passed.
    Actual candidate/delivered owners submitted the static image before live
    frames and handoff; repeated fresh live capture measured444-758ms. These
    measurements are not natural unlock latency. Native module, preserved
    settings/gamma/wireless checks and existing sign-in task cold start passed:
    result0, one headless owner91040, Interactive/Limited/IgnoreNew/PT0S unchanged.
    Prior0.9.4 retained. No blockers/deferrals. User then stopped further live
    testing due disruption: no additional app/capture/wallpaper/lighting resets
    without a new request; review future normal-use logs instead.

## Disabled-lighting capture lifecycle (2026-11-07)

41. COMPLETE — R47/R48/R49 cohesive lifecycle correction and hosted verification.
    Ambient054a6b95b25495a9e8b9d8228f1605c48757b4df, CI42332547954 passed.
    RGB/global pause releases capture/input and prevents source-generation or
    preview acquisition while disabled. Resume acquires fresh input; actual
    Windows Awake requests remain eligible during lighting pause. Existing
    gamma/rest/GPU/static-image coverage passed. Initial failed output fixture
    incorrectly reused pre-pause input; it now supplies a fresh post-resume row.
    No changes to the static file reader or WGC border policy. No blockers or
    deferrals; no additional architecture/refactoring work required.
42. COMPLETE — Final1.1-office.0.9.6 published normally at tag
    v1.1-office.0.9.6, source e39b30063eff7a91e8f5b0e8ea568c0a5d333875.
    Independent package retrieval matched SHA256
    6df47cfdbf820dc4073860313d1c9fd4bd191db5733ba054f230b8c42d988817;
    native/plugin provenance, all149 installed files and invalid-digest rejection
    verified. One existing sign-in task activation created owner70100; loaded
    executable/plugin paths and plugin hash matched0.9.6. Read-only IPC confirmed
    valid gamma, all required wireless devices and capture policy matching saved
    preferences. Private settings, screensaver and power plan hashes unchanged;
    startup remains Interactive/Limited/IgnoreNew/PT0S. No host feature
    experiments, screenshots, recovery requests or Computer Use.0.9.5 rollback
    retained. No blockers, tracked deferrals or required refactoring remain.
    Sanitized delivery receipt: office-validation/delivery-0.9.6.md.

## Global and per-device lighting intensity (2026-11-07)

43. COMPLETE — R50/R51/R52/R54 integrated intensity policy, persisted commands
    and BetterTrumpet-style native mixer. Ambient497848b32682c1b523b78c34dda7a28ded59b3fc,
    hosted CI42399208049 passed. Actual sliders -> production command -> durable
    settings -> native output verified, including multiplication, normal restore,
    master mute/capture release, offline reconnect, malformed input and stale
    edits. Ordinary maximized/other-display windows preserve normal intensity;
    Awake/gamma/rest/identify remain independent. App-owned flyout/context-menu/
    Output-card renders reviewed at100/150/200%; green palette, rounded opaque
    surfaces, accessible hit targets and main-panel fullscreen placement verified.
    No host experiments. Shared persistence helper and one native mixer component
    serve current paths; no required refactoring, blockers or deferrals remain.
44. COMPLETE — R53 normal v1.1-office.0.9.7 published at source
    97ddebb62e52bf3b1fdfd692c9c4a0b74315794d. Independent downloaded ZIP matched
    SHA25632fe940b41b91478f20fdcb8402b1f8bf6dc1a49991ea371289f6a1cbc7d2b8c;
    all152 installed members and loaded plugin verified. One graceful old-owner
    exit and existing startup-task activation; read-only IPC confirmed intensity
    settings, all six devices online, valid gamma and expected capture policy.
    Existing settings, OS power/saver preferences and startup policy preserved;
    0.9.6 rollback retained. User confirmed working. Reviewed cleanup removed
    all55 temporary members,358963764 bytes; retained source-bound UI/log evidence.
    No blockers/deferrals or required refactoring. See delivery-0.9.7.md.

## Product-specific device icons (2026-11-07)

45. COMPLETE — R55/R56 six manufacturer-referenced ImageGen assets embedded by
    stable ID at Ambient1311e0a50a7c52a31153d2f0f28e1de69eaa8242. Hosted Windows
    CI42402635913 passed all required production tests. Six distinct embedded
    hashes/transparent sources and40px miniatures verified against provenance;
    rename/offline identity and real mute/restore/slider paths passed. Reviewed
    actual app-owned renders at100/150/200%: recognizable complete products,
    accepted green layout/hit targets preserved. Bounded192px CPU image cache;
    no runtime download or external asset path. No blockers, deferrals or required
    refactoring. Final source-bound package delivery remains assigned to stage47.
46. COMPLETE — R57 integrated native profile selection/settings/UI at Ambient
    4822d03a6a4989bdfeb2cd8c36fefbfaecc5c789, hosted CI42404653752 passed.
    Actual Windows fullscreen window -> executable -> saved profile verified;
    editor controls -> durable native command -> device output demonstrated.
    Govee30 overrides shared50 (not15), master/device multiplication, defaults,
    app/fullscreen/display restoration, restart, stale drafts, external edits,
    rest blackout and all-device mute/capture release passed. Actual profile UI
    reviewed at100/150/200%; existing visible vector controls reused with mint
    arrows, product icons and accessible names/hit targets. Main Output entry and
    cancel/draft behavior passed. No implementation blockers or required refactoring;
    shared OfficeInputs.h removes duplicate input behavior for these existing paths.
    Tracked delivery work: configuring the actual NuvioDV profile belongs to
    stage47's single normal installed handoff, after the combined release passes.
    Verify its durable/runtime H6609/H8048=30 readback and preservation of every
    unrelated preference there; stage46 acceptance uses the complete hosted app.
47. COMPLETE — R55-R57 normal v1.1-office.0.9.8 published at root/tag
    7de0a25990f40a4caec43c01373f234853fcf2d6 with Ambient4822d03a6a4989bdfeb2cd8c36fefbfaecc5c789.
    Independent GitHub metadata/tag/download/checksum matched ZIP SHA256
    bf1c2790a6c4f4581ae076bbd393e33c1581681c361d650aff89763061b1966d.
    All154 installed members and loaded plugin verified. One graceful0.9.7 exit
    and existing task activation; one headless0.9.8 owner. Tracked R57 delivery
    resolved: installed NuvioDV.exe profile durably/native-readback H6609/H8048=30,
    master100/default fullscreen50 and unrelated preferences preserved. Actual
    automatic screensaver was active during read-only verification: every mapped
    light black, capture absent; wireless devices/gamma valid. No host experiments.
    Startup policy and OS power/saver settings unchanged,0.9.7 rollback retained.
    Reviewed cleanup removed32 temporary members/395266650 bytes, no residuals.
    No remaining blockers, deferrals or required refactoring. See delivery-0.9.8.md.

## Collapsed tray anchoring (2026-11-07)

48. COMPLETE — R58 at Ambient2605c45fa9bf3a1a9866c36f87ff864c5a61bcdd,
    hosted Windows CI42406805010 passed. fit() now recomputes position from the
    opening anchor after sizing. Actual widget bounds expanded[380,97,420,625]
    and collapsed[380,553,420,169] share bottom/right[799,721]. Collapse, refresh,
    collapsed reopen, expansion and pinned resizing passed. App-owned100/150/200%
    renders reviewed; existing appearance/controls preserved. No blockers,
    deferrals or required refactoring; one shared fit path owns placement.
49. COMPLETE — R58 normal v1.1-office.0.9.9 published at root/tag
    d52586d912f41f9df3b2d69971fc6d66e6155cb6, Ambient2605c45fa9bf3a1a9866c36f87ff864c5a61bcdd.
    Independent metadata/tag/download/checksum matched ZIP SHA256
    427ab59aabb6955ac02fd908d2d458bfe728c0fec91fa7b2734b639917a99fd3.
    All156 installed files and loaded plugin verified. One graceful0.9.8 exit
    and existing task activation; saved app/profile/settings files and OS power/
    saver preferences unchanged. Wireless/gamma/read-only capture policy checks
    passed;0.9.8 rollback retained. Cleanup removed21 expendable members,
    394350275 bytes, no residuals. No blockers, deferrals or required refactoring.

## Frosted lighting widget (2026-11-08)

50. COMPLETE — R59 native acrylic, transparency preference/lifecycle integration,
    real native compositor verification and existing widget/geometry acceptance.
    Ambient a95d7cf, successful hosted CI42421723208. Native composed pixels reduce
    stripe contrast61.0 to0.785 while retaining red/blue background fields; real
    Set acceptance, layered HWND, rounded mask, pin/hide/reopen and unchanged tray
    anchor passed. Reviewed native and100/150/200% widget renders; controls stay
    sharp, offscreen fallback remains opaque. Evidence: validation/20261108/acrylic.
    Closure assessment: one owned-HWND material lifecycle, no duplicate writer,
    timer or capture; no required refactoring, blockers or tracked deferrals.
51. COMPLETE — R60 status-file access investigation and required bounded
    correction, with affected reader/writer/readiness verification.
    Root cause: native status() atomically rewrites the complete report every
    second. Unified UI already uses in-process snapshots; no active external
    observer found. Keep one-second in-memory FPS measurement and ten-second
    health logs, publish disk checkpoints on semantic state changes only. Frame
    counters, input ticks, brightness/temperature ramps and timing samples do not
    trigger writes. Keep readiness/gamma/error/pause/source changes and requested
    preview-completion notifications. Manual frame observer and one-time legacy
    migration read authenticated live snapshots instead of stale file counters.
    Verify stable bytes across volatile progress, live IPC counters, semantic
    changes, publication failure/recovery and existing readiness/preview paths.
    CI42422813579 compiled and passed native blur; checkpoint fixture failed at
    construction because it omitted five devices required by fresh bootstrap.
    Corrected fixture inventory in bb7dba4 without weakening the production gate.
    Corrected source bb7dba4e52f01171c8edfb3131d616d0e6c0028a passed hosted
    CI42423239290: stable file bytes during counter/input/timing progress, fresh
    command snapshot/FPS, screen-ramp filtering, readiness/pause state selection,
    real pause/error checkpoint and failed-save recovery. Existing lifecycle,
    preview, runtime, UI and compositor checks pass. Hardware-free observer
    progress/owner-exit/identity checks and migration PowerShell parse passed.
    Closure assessment: existing owner remains sole state publisher; optional
    reader uses existing authenticated IPC, no new background job or transport.
    No blockers, deferrals or required refactoring. R59 is unchanged and its
    native compositor proof also passed in this exact combined source run.
52. COMPLETE — final0.9.10 release, independent retrieval, one installed
    handoff/read-only preservation checks and expendable-artifact cleanup.
    Normal published v1.1-office.0.9.10 points to1b2e552fa651551558934ffb79d804785011f6b0.
    Independently downloaded ZIP matches published SHA256
    9d9db8fa7f2380cbf30846c131efa0f7aaa7341b933d2c400c3cd0922f9424d0.
    All159 installed members verified; native owner163772/startUtcTicks
    639296897868668228 loads the exact0.9.10 module (SHA14780334518DA634E6B4B37BC2B6D3050F0FDDF4DD544E90EDE880C5547D7197).
    One graceful shutdown and one existing-task activation; startup/shortcut,
    headless single owner, wireless availability, gamma and capture policy pass.
    App/profile/settings and OS power/saver preferences preserved. Live output
    advanced35 frames while checkpoint bytes remained unchanged. Effective master
    100/shared fullscreen50, device levels100 and Nuvio Govee30 remain intact.
   0.9.9 rollback retained. Exact reviewed cleanup removed29 members/395529666
    bytes, no residuals. Delivery receipts: office-validation/delivery-0.9.10.md.
    Final reconciliation: R59/R60 satisfied; prior delivered requirements remain
    preserved. No blockers, tracked deferrals or required refactoring.

## First-open lighting widget corruption (2026-11-09)

53. COMPLETE — R61 source correction and native first-show regression
    checks, including real150% native composition, hidden inventory changes,
    first/reopen, pin/collapse and viewport/anchor preservation. Source inspection
    closes this stage; compiled acceptance is assigned to54.
    Source inspection: showAt binds QWindow screen, polishes/activates layouts
    and fits the hidden window before showEvent applies acrylic/clip. Hidden
    state refreshes do not run fit. Native tests observe actual Show geometry,
    queued paint coverage and composed right-slider/footer pixels, with hidden
    inventory changes and a hidden main-window owner. Separate real150% CTest
    writes isolated evidence. Existing geometry/material/interaction tests remain.
    Whole-scope source ready for validation: OfficeLightController.h,
    tests/office_window_tests.cpp and CMakeLists.txt; no known source gaps.
    Build/acceptance unexecuted at this boundary. Launch established hosted
    Office Windows workflow after committing this cohesive source. No separate
    local app launch, host capture or new gate/runtime required. No refactoring
    finding or tracked deferral; exact correctness remains stage54 acceptance.
54. COMPLETE — integrated hosted Windows validation of the whole source change;
    first composed pixels and native geometry/material evidence before any manual
    repaint, representative scale renders and existing interaction checks.
    Attempt42642784185/b38baa5 compiled but both native first-frame checks
    found geometry changing during first queued paint; no release/candidate
    activation. Existing offscreen and engine tests passed. Source correction:
    material transitions no longer replace header stylesheets (which invalidate
    fonts/layout); parent paint owns header tint without geometry mutations.
    Related first-frame assertion now reports exact prepared/settled rectangles.
    Cohesive failed-attempt correction ready for revalidation after inspection;
    source changes only OfficeLightController.h and the native diagnostic text.
    Attempt42643686778/ae38a54 disproved stylesheet replacement as the source of
    the size jump:100% prepared420x512 then623 high;150% prepared420x341 then623.
    These match QWidget::adjustSize's documented2/3-screen height cap exactly.
    Removed that speculative paint refactor. fit now derives chrome and capped
    viewport directly from layout size hints, activates final constraints and
    explicitly resizes before show, including collapse. No adjustSize remains
    in the flyout. Qt6.8.3 qwidget.cpp adjustedSize() confirms the mechanism.
    Original failed attempts/logs retained; cohesive geometry correction inspected
    and source ready for affected native/offscreen validation, same R61 scope.
    Attempt42644943318/1928244 compiled;100% retained a24px deferred height
    change, while150% passed geometry/right-slider but failed visible footer.
    Retained first native PNG shows an oversized viewport extending below the
    CI screen. The outer hidden layout was reading cached descendant hints;
    activate() on only outer/deviceRows does not measure nested QWidget layouts.
    Correction settles widget layouts bottom-up before natural measurement and
    again after assigning the bounded viewport. Material tint is painted without
    changing header stylesheet, eliminating layout mutation after preparation.
    This reconciles the two measured causes rather than retaining a workaround.
    First-frame diagnostics now retain child hint/constraint/bounds with failures.
    Same acceptance criteria; no timer, delay, automatic reopen or forced repaint.
    Whole cohesive source correction inspected and ready for revalidation.
    Source3588c395e11f8723fc8e1857e58b6f67b73a64b1 passed CI42646493749.
    First show and reopen keep identical prepared/presented bounds:420x623 at
    100%,420x473/630x710 physical at150% with bounded scrolling. First composed
    frames contain right-slider121 green pixels and footer272/529 text pixels;
    no manual repaint or second-open repair. Reviewed native PNGs at both scales.
    Existing widgets, pin/collapse/anchor and real acrylic compositor checks pass.
    Source-bound UI artifact13687627601 SHA114c76a19823108b6ea63c71e2013781a9d4fcfa556c97d000307e76fe36cb58.
    Closure assessment: one pre-show layout path; no periodic repaint, retry,
    arbitrary sleep, automatic reopen or hidden-background resource. Header tint
    stays paint state. No blockers, tracked deferrals or required refactoring.
55. COMPLETE — normal0.9.11 release, independent download/hash/source checks,
    one final installed handoff with preserved preferences and0.9.10 rollback,
    read-only installed verification and transactional scratch cleanup.
    Published v1.1-office.0.9.11/source cd2108e41486c281bdeb649ee0eef3d10321438c;
    independent download, tag and checksum match SHA256
    714dd391a34d2ee716a8736169ffbecba864d55a36de1e739a17dc2587fef066.
    All161 installed members read back; owner21712/start639298360023408409 loads
    plugin F22DAF58B1614ED0F865BC493C1D5C81628D6F667FB8712E98E285835F09B114.
    One graceful old-owner shutdown and one existing-task activation with result0.
    Wireless/gamma/current capture-policy and saved settings/OS preferences pass;
    effective master/device/fullscreen/app-profile levels match pre-handoff values.
    App settings hash8870C7B6149EECEE3761D0E6BEC60AF52132ACFF26549C0482D4853289B5846F.
    User-host widget was not opened/captured for testing.0.9.10 retained for rollback.
    Cleanup removed26 reviewed members/396331772 bytes, no residuals. Final
    reconciliation: R61 satisfied; no blockers/deferrals/refactoring required.
    Delivery receipt: office-validation/delivery-0.9.11.md.
56. COMPLETE — 0.9.12 QA and future-proofing (Claude Code takeover of the
    Codex thread). Requirements: (a) Govee H6609/H8048 recover their DreamView
    stream session without user action after network/firewall interruptions;
    (b) firewall/GlassWire rules survive releases: the active release runs from
    one stable executable path D:/Tools/OpenRGB/app (Activate-Release.ps1), with
    versioned releases kept for rollback; (c) caption drag/resize work even when a
    descendant widget owns a native HWND; (d) reviewer QA fixes (CPU: cached
    LightBulb process probe; capture retry; safe rebind; gamma crash baseline;
    socket/buffer bounds). Acceptance: CI green with the native-child caption test,
    published/independently verified package, installed at the stable path and
    started by the existing task, single owner ready, output-thread CPU below the
    0.9.11 sample, no live lighting experiments or Wallpaper Engine restarts.
    Result: all acceptance met (output thread 3.3% vs ~52%; 6/6 devices; task
    result 0 at the stable path). Remaining inferred: whether sends fail during
    firewall interruptions. Delivery receipt: office-validation/delivery-0.9.12.md.
57. COMPLETE — 0.9.13 Day/Night per-light night levels. Requirement (user,
    2026-11-11): lights currently follow the screen's night brightness (~85%);
    Govee lamps need a stronger night reduction (~50%), so each device gets its
    own gradual night level; the Screen page becomes "Day/Night". Decision: each
    light either follows the screen (default, unchanged) or has its own night
    level, fading 100%→level along the screen's sunrise/sunset transition curve
    and smoothing (cycle position 0→1); screen pauses return lights to day.
    Persisted as device_night_level; owner intensity command target "night".
    Acceptance: Ambient CI green with policy/owner/widget tests for the night
    position, gain, persistence, validation and the Lights tab; published and
    independently verified package; deployed to the stable path; single owner
    ready with settings preserved; no lighting experiments.
    Result: acceptance met (Ambient CI 43024946602; task result 0 at the stable
    path; settings preserved). Delivery receipt: office-validation/delivery-0.9.13.md.
58. COMPLETE — 0.9.14/0.9.15 HDR screen dimming and Corsair K95 RGB Platinum.
    Requirement (user, 2026-11-14, at home): "the monitor brightness adjustment
    looks odd. Like losing color quality instead of brightness" and "my corsair
    keyboard doesn't seem to be supported". Cause (probe): both displays output HDR
    (AW3423DWF 10 bpc, SDR white 340 nits); gamma ramps distort the encoded HDR
    signal. Decision: HDR displays scale the Windows SDR white level from the
    startup baseline (crash-recorded as "sdr:<name>", restored on exit or pause,
    a user slider change becomes the new baseline); colour temperature is applied
    to SDR displays only; built-in panels that return ERROR_NOT_SUPPORTED (laptop
    BOE, backlight-coupled) are left unchanged. The K95 (USB 1B1C:1B2D, 139 LEDs:
    120-key matrix + 19-LED light bar) is an optional seventh controller that
    joins the map at startup or after discovery completes, in memory until the
    topology is saved; the fixed six-device/314-LED inventory check became a
    non-empty, at-most-512-LED check. Acceptance: Ambient CI green with a hot-add
    lifecycle test; published and independently verified package; deployed with
    the Corsair detector enabled; K95 online; HDR adjustment valid without error;
    no lighting experiments or Wallpaper Engine restarts.
    Result: acceptance met (Ambient CI 43647531586; owner 56960 at the stable path,
    task result 0, gamma_valid true, 1 HDR display dimmed + 1 built-in left
    unchanged, Corsair online). 0.9.14 was superseded within the hour: the built-in
    panel refused the SDR write and failed the whole adjustment. Not verified:
    the on-screen look of the HDR dimming (screen adjustment is paused by the user)
    and the K95 colours. Delivery receipt: office-validation/delivery-0.9.15.md.
59. COMPLETE — 0.9.16 topology: offline devices recede. Requirement (user,
    2026-11-15): HDR dimming "works, but the topology still renders the Keychron
    instead of the Corsair". Cause: the offline Keychron's saved regions
    (y .55-.85) share the desk position with the Corsair's defaults (y .68-1.00)
    and were drawn identically. Decision: offline devices draw as faint dotted
    outlines and are not hit-tested on the canvas; selecting one in the tree
    still shows it in full. Acceptance: Ambient CI green, verified package,
    deployed, single owner ready, no lighting experiments.
    Result: acceptance met (Ambient CI 43650726106; owner 61296, task result 0;
    screen valid, Corsair online). Not verified: the rendered canvas itself
    (no desktop capture). Delivery receipt: office-validation/delivery-0.9.16.md.
60. COMPLETE — 0.9.18 gray disconnected devices. Requirement (user,
    2026-11-15): "gray out disconnected devices ... No need to hide them or
    delete the settings, just use gray font color". Decision: disconnected
    devices keep their entries, settings and editing; their names in the
    topology tree (device and zones), device cards and dashboard list use gray
    #6b7785 with a "Disconnected · settings retained" tooltip, rebuilt when the
    owner's online vector changes. Acceptance: Ambient CI green, verified
    package, deployed, single owner ready and still running after start.
    Result: 0.9.17 (Ambient 43f1534, CI 43651869634) FAILED after deploy. The
    unified application stopped 16 s after start with "Ambience plugin failed:
    [json.exception.type_error.306] cannot use value() with null": Json::value()
    was called on the null pre-first-snapshot state. CI does not load a live
    snapshot into the panel. The record first committed for 0.9.17 claimed
    success before the process check; it is corrected here. Rolled back to
    0.9.16 (owner 59204). 0.9.17 is marked withdrawn (prerelease).
    0.9.18 (Ambient 66146d4, CI 43652943620) guards the null state: owner 47708,
    task result 0, still running after 90 s with no plugin failure, Corsair
    online, screen valid. Not verified: the rendered gray text (no desktop
    capture). Remaining gap: no CI test loads a first snapshot into the panel.
    Delivery receipt: office-validation/delivery-0.9.18.md.
61. COMPLETE — 0.9.19 tray mixer lists available devices only. Requirement
    (user, 2026-11-15): "the widget that should only show available devices".
    Decision: the tray light mixer hides a disconnected device's row instead of
    tagging it "Offline"; its level is kept and the row returns on reconnect.
    The panel continues to show disconnected devices in gray. Acceptance: widget
    test (hidden, level retained, returns on reconnect, hides again); Ambient
    CI green; verified package; deployed; owner still running after 90 s with
    no plugin failure. Result: acceptance met (Ambient CI 43656501294; owner
    23600, task result 0). Not verified: the rendered tray (no desktop capture).
    Delivery receipt: office-validation/delivery-0.9.19.md.
62. COMPLETE — 0.9.20 capture release cannot freeze output. Report (user,
    2026-11-23): "Why is ambilight not working over my corsair keyboard now?"
    Evidence: the journal stopped at 2026-11-22 16:45:06Z on
    capture_release_begin session_close (source switch to a new wallpaper
    Progman window). A cdb stack of owner 23600 showed the "Office capture and
    output" thread blocked in GraphicsCaptureSession::Close → ICaptureSession::
    StopCapture (ALPC to the capture server) ~23 h later. All output, health
    events and the control server were stalled, not only the K95. Decision:
    unsubscribe on the output thread, then close session/pool/item on a
    detached release thread that pins the plugin module
    (FreeLibraryAndExitThread); status reports capture_releases_pending.
    Acceptance: capture test with a never-answering release hook proves stop
    returns at once and the thread finishes once released; Ambient CI green;
    verified package; deployed; owner still running after 90 s. Result:
    acceptance met (Ambient 291cd3b, CI 45203811616; owner 3416, task result
    0; capture active, Corsair online, output frames and LED writes advancing).
    The hung owner 23600 did not finish a graceful stop within 60 s and was
    terminated after identity verification. The reported numpad failure cleared
    after the restart (user confirmed); the mechanism is not determined and
    no driver change was made. Delivery receipt: office-validation/delivery-0.9.20.md.
63. COMPLETE (host fix, no release) — Ambilight did not start at boot,
    2026-11-29. Evidence: startup-last.json "Native owner exited before
    readiness"; the native log has a bind failure on 127.0.0.1:6742 ("Error
    code: 2" — upstream logs errno, not WSAGetLastError). The headless owner
    exits when its SDK server is offline. winnat had reserved TCP 6697-6796
    because the TCP dynamic port range (IPv4 and IPv6) started at 1024. Fix via
    the elevation broker: dynamic TCP range restored to the Windows default
    49152-65535 and winnat restarted (no WSL distribution running). Result: the
    sign-in task returned 0, owner 34384 listening on 6742 and still running
    after 90 s.
67. COMPLETE — 0.9.22 Corsair K95 re-detection after reconnect. Report
    (user, 2026-12-13): "the corsair keyboard is not lighting properly".
    Evidence: native log OpenRGB_20261202_172106.log — the K95 (1b1c:1b2d)
    was unplugged at tick 932534375 and its controller unregistered; all six
    interfaces reconnected at 932622255-932622260 but no "Registering RGB
    controller Corsair K95" followed (~10 s gap, matching ten unanswered
    one-second firmware queries in CorsairPeripheralController, after which
    the detector drops the device at debug log level only). The previous
    reconnect at 900329013 registered after ~1 s. The hotplug callback ran the
    detector once and never retried, so the keyboard stayed uncontrolled.
    Decision: RunHIDDetector reports when a VID/PID-specific detector accepted
    the interface but returned no controller; the hotplug callback then
    schedules a detached retry at +5, +15 and +30 s that stops when the
    interface is gone, a controller already owns its path, a full detection
    is running, or hotplug stopped. Hotplug detection and retries are
    serialized by HotplugDetectionMutex (hidapi requires callers to serialize
    hid_enumerate/hid_open across threads). Retries log at info level. A
    plugin-side full rescan was rejected (~34 s, disrupts all lights).
    Numbering: stages 64-66 are used by the upstream maintenance branch
    (codex/upstream-maintenance-20261201), which must take this change in
    when it merges; 0.9.21 is that branch's prepared, unpublished package.
    Acceptance: native and Ambient CI green; verified package; deployed;
    owner still running after 90 s; K95 registered and online. Result:
    acceptance met (native cdb65ed, CI 49141923093; Ambient d0f3412 with the
    native pin moved to cdb65ed, CI 49143010330; owner 1828, task result 0).
    Not verified: a live reconnect that misses the firmware queries has not
    happened on this build. Delivery receipt: office-validation/delivery-0.9.22.md.
68. COMPLETE — 0.9.23 Corsair K95 keeps software mode. Report (user,
    2026-12-21): "Not working", then "keyboard is in rainbow mode" (the K95).
    Evidence: owner 29972 (started 2026-12-19 14:39) still had the K95
    registered and was sending it ambient frames (snapshot: capture active,
    15 fps, Corsair online); the native log has no K95 unplug or reconnect since
    the start. The PC slept and woke on 2026-12-20 04:52:05-04:52:12 (Kernel-Power
    42/107) without the K95 re-enumerating. Rainbow is the K95 hardware effect:
    its firmware had left software mode and ignored the colour packets. One
    SDK SETCUSTOMMODE to the K95 only (Direct -> SwitchMode(true), which re-sends
    the software-mode packets) restored ambient colours with no restart (user:
    "fixed"). Software mode was only ever set at detection, and the ambient
    plugin writes a device only when its colours change (stage 18), so a
    frame-driven check cannot recover a keyboard on a static picture. Decision:
    RGBController_CorsairPeripheral runs a keepalive thread (Govee pattern,
    AccessMutex shared + DeviceMutex) that, while Direct is active, re-sends
    SwitchMode(true) and the current colours every 30 s, independent of frames.
    No logging per refresh. Hardware modes are untouched. Audit round 1 (Ambilight
    Auditor, Darkaxt/OpenRGB issues 1-2) replaced the first, frame-driven design.
    Result: released and deployed 2026-12-25 (owner 22468, task result 0).
    Correction: the K95 did not register at that start, see stage 69. Audit round 2 deferred to 2026-12-26 (quota). Not verified: a
    reset recovering by itself. Receipt: office-validation/delivery-0.9.23.md.
69. COMPLETE — 0.9.24 startup detection retry. At the 0.9.23 start
    (2026-12-25 01:43:47) the K95 answered none of the ten firmware queries, the
    stage 67 retry was scheduled, and its first attempt (+5 s) ended with "left
    to the running detection". With HID hotplug the detection pass never probes
    the device again, so the K95 stayed uncontrolled. Decision: RetryHIDDetection
    waits for the running pass to finish and then makes its attempt; attempts at
    60, 120 and 300 s are added after 5, 15 and 30 s. Open: the K95 also gave no
    answer to the same query about ten minutes later, by read and by feature
    report, so retries alone do not recover that state; earlier starts and
    reconnects registered in 1-4 s. Acceptance: native and Ambient CI green;
    verified package; deployed; the native log shows the K95 registering and the
    snapshot shows it online. Result: acceptance met 2026-12-25 (owner 71512,
    task result 0, K95 registered in 4 s and online). The changed retry path did
    not run on that start. Audit deferred to 2026-12-26 (quota). Receipt:
    office-validation/delivery-0.9.24.md.
