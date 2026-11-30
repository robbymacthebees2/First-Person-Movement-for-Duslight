# First Person Controls

The right stick controls first-person look to about 79 degrees vertically, avoiding near-vertical camera and movement
singularities, and the left stick moves Link. Left-stick
lateral input makes Link sidestep while he continues facing the camera direction. Link uses his walk or run animation
according to the movement speed, and can attack with his sword without leaving first-person mode. Lock-on remains
available in first-person mode and smoothly turns the camera to follow the target while active. First-person view can
also be entered during the Mortal Draw stance without replacing Link's combat process. First-person view is
retained during ordinary action and movement processes, including jumping. The HUD stays visible in first person, and
native enemy attention indicators remain available. Dawnlight's aim system handles supported
item aiming in both first-person and normal camera modes: bow and slingshot, boomerang, clawshot/double clawshot,
ball and chain, and copy rod. Its Vanilla, Third Person, and Cinema styles and aim movement setting apply in either
camera mode. Cinema and aim movement are enabled by default, matching Dawnlight. The settings panel also exposes
Cinema zoom and Third Person reticle offset. First-person camera controls yield while item aiming is active, so
Dawnlight receives the aim input without the previous first-person aim hooks overriding its camera, model, or
projectile behavior.
Other mods can adjust movement speed without this mod overwriting their changes. Movement remains functional at the
pitch limits, and skid turns keep Link facing the camera direction. Swimming in first person exits the stationary
swim-subjectivity state automatically and supports camera-relative movement in every direction; Zora Armor swimming
follows the camera's pitch while moving. Climbing out of water can be unreliable while swimming in first-person mode.
During ladder and climb transitions, camera yaw follows Link's facing angle so first-person movement remains aligned
after dismounting. The HUD, including the minimap, remains visible in first-person mode, and
the right D-pad opens the map screen. First-person mode reduces Link's background wall-collision radius to help prevent
getting stuck in nearby walls or objects, including during ladder and climb transitions, with additional clearance
during ladder and roof top-outs. The normal collision size is used during jumps and falls so ground contact and landing
remain reliable, and outside first-person. Repeated blocked movement into a wall triggers a small outward recovery
nudge; repeated blocked actor contact pushes Link away from that object's collision direction, and prolonged grounded
movement with no progress nudges Link back along his attempted movement direction. First-person actor
collision displacement is strengthened, and Link's sword attack capsules are slightly wider to preserve close-range
enemy hits. The mod-menu panel also includes an optional toggle to restore first-person view after area transitions; it
is off by default.

Built for [Dusklight](https://github.com/TwilitRealm/dusklight) using its
[modding SDK](https://github.com/TwilitRealm/dusklight/blob/main/docs/modding.md).
The vendored aim implementation is copied unmodified from the latest Dawnlight commit,
[`b5e9046`](https://github.com/BeZide93/dawnlight/commit/b5e9046cd98bdd8593ab2cf219d72a0f61ef7213),
which is also release v5.4.2; Dawnlight is CC0-licensed. Small compatibility adapters provide this mod's
configuration settings and leave Dawnlight's separate bullet-time feature disabled.

## Build

Use the Dusklight template's standard CMake build:

```sh
cmake -B build
cmake --build build
```

The resulting `build/mods/first_person_controls.dusk` is for the local platform. The included GitHub Actions workflow
builds the supported platform bundles and combines them into a distributable `.dusk`.

## Install

Copy the bundle into the game's mods folder:

- Windows: `%APPDATA%\TwilitRealm\Dusklight\mods`
- Linux: `~/.local/share/TwilitRealm/Dusklight/mods`
- macOS: `~/Library/Application Support/TwilitRealm/Dusklight/mods`

During development, click **Reload** in the in-game mod manager after replacing the bundle.
