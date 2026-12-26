# Completed stages of the office integration, continued

The earlier ones are in `completed-stages.md`.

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
