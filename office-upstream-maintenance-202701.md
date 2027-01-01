# Office upstream maintenance — January 2027

This supplements `office-integration-specification.md` for the January upstream
update. Requirements live here; current state, blockers, decisions, evidence and
the next action live only in [stage issue 22](https://github.com/Darkaxt/OpenRGB/issues/22).

## Owner request and standing product constraints

The scheduled owner instruction, replayed 2027-01-01, is to "Compare all three
upstreams with the recorded incorporated commits" and "Finish the whole integrated
update through commit/push and one normal verified release; independently retrieve
and check required delivered assets."

The same instruction requires:

- "Preserve the six office device integrations, Govee streaming, exact saved LED
  identities/maps, current Windows-main-display wallpaper/app policy, GPU sampling,
  device reconnect/removal barriers, independent RGB/screen pause states, one
  application/tray and single gamma ownership."
- "Preserve imported private LightBulb settings, correct brightness following
  without double dimming, display gamma restoration and quiet sign-in."
- "Treat the G502 mouse, Keychron keyboard and Legion laptop as optional when
  disconnected; retain their saved mappings and normal reconnect behavior."
- "Wireless lighting availability (Govee H6609, Govee H8048 and Nanoleaf/Secretlab
  MAGRGB) and required screen access remain delivery verification gates."
- "Never start a competing lighting/gamma writer or take over desktop UI."

The existing application's requirements remain binding. This update must preserve
the later device-discovery, profile locking, HID retry/cancellation, device-kind,
inventory-copy and empty-discovery recovery changes in the delivered 0.9.26 base.

## Integration inputs

Use the maintained native head `cba169671420dba76d73fdc06f4ca7a97d8820c5` and
Ambient head `61e511349dcad6c68a2bbd87c6715637613836f5` as the initial source bases.
The delivered native source is `6d124b0b80e2373c30124da9ec1b5ff82c07a02a`.
Recheck these identities against the maintained refs before implementation.

| Module | Incorporated in the delivered base | Upstream comparison target |
| --- | --- | --- |
| OpenRGB | `8f3ee202f7abe171e26372cfdc53256593d03ff3` | `a162efbd79b7cf56871ff06a8508844921ed0bf5` |
| OpenRGB-Ambient | `778fdcbf8a9e20ccb41dbd7e597d361f294c69de` | `d34ae0785719473655bd0bfe6667bad57bc453f1` |
| LightBulb | `f74285784be7bc191872c06b1b5e644eb209b98b` | `d1c03c37a449a45fdd8f1da53a79e7a979de53ab` |

Canonical sources: [OpenRGB](https://gitlab.com/CalcProgrammer1/OpenRGB),
[Ambient](https://github.com/krojew/OpenRGB-Ambient), and
[LightBulb](https://github.com/Tyrrrz/LightBulb).

The unshipped December maintenance refs preserve tested Govee queue/stream and
LightBulb shell-focus adaptations. They are references to reconcile, not a release
base to substitute for the delivered fixes. Do not deploy the old 0.9.21 candidate
over 0.9.26. Keep source/ABI provenance explicit for the new complete release.

## Behavior and applicability contract

Complete the source-derived original-feature inventory, including actual public
values/ranges, states, controls and applicable reference rendering, before the
required approach audit of newly incorporated reference UI behavior. A declaration
in a model is not proof that the original exposes a control. Update the existing
LightBulb feature map for the affected rows. Apply the following contract to each
distinct change, with source/caller tracing and a result check for every applicable
entry point; any non-applicable path needs its source-backed reason.

| Change | Existing paths to reconcile | Required result/check |
| --- | --- | --- |
| Native on-demand device-thread wake-up and startup flag retention | Public controller API used by Office, SDK clients, CLI/profile operations; internal update calls; stop/removal | Keep queued mode/LED ordering, the completion barrier, wake-up after internal updates and deterministic shutdown; check the real executable/SDK boundary and removal cases. |
| Govee controller rewrite/capability/configuration changes | Discovery, Direct/static selection, ordinary device UI, Office capture output, SDK/profile writes, keepalive and teardown | Preserve H6609/H8048 identities, 20-zone topology, H8048 left-first names/map, discrete stream frames, send recovery and no blanking stream restart. A helper must not override the public queued UpdateLEDs entry point. |
| SDK mode validation and callback eligibility fixes | Legacy/current SDK clients and Office's native API consumers | Preserve capability negotiation, optional mode attributes and synchronous device retirement; use the existing wire and absent/idle/disconnected-client checks. |
| Native device-view bounds/selection and configuration fixes | Built-in OpenRGB device/zone/segment UI, corresponding controller metadata | Trace changed matrix/segment indices and maintain office saved LED identities. These are separate from the Office tray flyout renderer; do not claim a flyout fix from a device-view change. |
| New/changed upstream device definitions | Existing upstream detector/driver/SDK/UI paths; Office's existing supported-device admission policy | Keep the supported office installation and optional-device reconnect behavior; new upstream definitions must preserve the shared workflows and the Windows platform guards. Do not invent extra physical test devices. |
| Ambient HDR/scRGB decode and cool-white compensation | Reference Ambient capture/settings/preview plus applicable native Office GPU decode and per-device color processing | Preserve SDR behavior and calibrated HDR sampling without applying integrated screen brightness twice; source-derived vectors and the production GPU sampler must verify the affected paths. |
| Profile-backed settings and migration | Reference Ambient file/profile load/save, native profile callbacks, Office settings/layout persistence and authenticated commands | Round-trip the applicable lighting settings through the same existing workflow, preserve old documents and exact saved IDs/maps, and keep private screen/location/hotkey/exclusion data out of public packages. |
| Case-insensitive device location matching | Initial discovery, saved settings/profile lookup, reconnect/replacement | Reuse the same saved per-device settings across casing changes without combining distinct identities. |
| Topology/processor reconstruction and LED-range direction | Reference region processors, live controller-list/zone changes, Office layout/preview/output, restore and reconnect | Rebuild against actual shape changes under the current removal barrier; preserve range direction and prevent stale controller references or output to retired devices. |
| Per-device brightness through factor 2.0 and safe channel clamping | Reference settings serialization/API/any actual controls; Office's existing per-device, master, fullscreen-profile and day/night gain paths where applicable | Reconcile the original range with the existing percentage contract explicitly. Preserve old saved levels/defaults and migration semantics; apply gain exactly once and clamp before narrowing channels. |
| Per-device output-rate caps | Reference settings/profile/UI paths, transport output and applicable Office per-device scheduling | Reference range is 1–60 Hz, network default 30 Hz, wired default capture rate. Preserve the Office capture policy and pause barriers; discard superseded samples instead of accumulating an output backlog. Verify correctness without adding a performance benchmark. |
| LightBulb ignored-shell pause retention | Foreground application exclusion/fullscreen pause evaluation and its UI/IPC readouts | Taskbar/ignored or unknown foreground identity retains the prior automatic screen pause; a subsequent eligible app resumes it. Preserve the Office maximized-versus-borderless distinction. |
| LightBulb temporary-disable expiry/time-zone presentation | Existing tray tooltip/menu, screen/day-night dashboard and sundial/status readouts; authenticated pause snapshots and commands | Present the real re-enable deadline from existing persistent pause state in local time, distinguish timed from indefinite/automatic pauses, refresh after time/zone changes, and clear the correct independent deadline when re-enabled. |
| LightBulb persistent window and .NET/Avalonia/test infrastructure updates | Existing native window/tray lifecycle, corresponding Win32/Qt behavior and source-derived policy tests | Retained Qt ownership already covers persistent-window lifetime. .NET dependencies, property generators and test runners are not part of this native runtime; inspect their behavioral changes and carry over any relevant lifecycle/hotkey effects rather than adding a second runtime. |

## Cohesive implementation parts and interfaces

The project manager assigns these parts within this single integration stage.
Concurrent editors must own different files; architecture, merge decisions,
integration, final verification and delivery remain with the manager.

1. Native upstream/controller integration: controller/SDK/device-view sources and
   the existing native regression harness. Its public interface is the matching
   plugin API plus queued update, discovery and synchronous removal contracts.
2. Ambient engine/settings integration: upstream capture/processors/settings and
   their native Office engine adapters. Preserve the current snapshot/command and
   settings/layout schema contracts; document any required versioned migration.
3. Native presentation/fixture adaptation: affected existing panel/flyout/day-night
   readouts, shared gain/settings controls and their existing tests. Consume the
   engine's one authoritative state; do not create another writer or parallel UI.

The current stage also resolves findings [17](https://github.com/Darkaxt/OpenRGB/issues/17),
[18](https://github.com/Darkaxt/OpenRGB/issues/18) and
[19](https://github.com/Darkaxt/OpenRGB/issues/19), preserving the existing contracts
when extracting lifecycle, device-card and fixture responsibilities.

## Acceptance and delivery

The acceptance criteria are U27.1–U27.12 in stage issue 22. Source reconciliation
and the required exact-source audits precede their corresponding build/deployment
boundaries. Hosted native and plugin checks must use a matching source/ABI pair.
Simulation proves logic/wire contracts; actual wireless/screen/gamma acceptance is
a separate requirement. Do not weaken it because optional wired devices are absent.

Publish one normal complete release through the existing channel after the whole
stage's implementation, integration and required checks pass. Independently retrieve
and verify the published assets and actual activation. Preserve the one live owner,
private settings, stable executable binding, quiet startup and required rollback
references. Clean superseded/expendable generated output under the current owner
and transactional-cleanup instructions. No new performance-audit scope is added.
