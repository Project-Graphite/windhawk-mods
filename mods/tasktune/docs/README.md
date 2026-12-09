# TaskTune

TaskTune is a Windhawk mod that embeds media information and playback controls in the Windows 11 taskbar.

It reads Windows media sessions for track details and playback commands, and falls back to active audio sessions for apps that play sound without publishing media metadata.

## Capabilities

- More than 20 taskbar and system tray placements, with one player per monitor.
- Album art, track title and artist text with optional scrolling.
- Configurable media buttons: previous, play/pause, next, rewind, forward, shuffle, repeat and session switching.
- Per-app volume and mute for media apps and audio-only apps.
- A player menu (mini player) with a media session list.
- Solid, gradient, Acrylic and blurred album art backgrounds.
- An optional spectrum visualizer driven by the system audio output.
- Configurable click and mouse wheel actions, and automatic hiding rules.

## At a glance

| Item | Value |
| :--- | :--- |
| Platform | Windows 11, x86-64 |
| Host process | `explorer.exe` |
| Runtime | Windhawk |
| Language | C++ (single `.wh.cpp` source file) |
| Mod ID | `tasktune` |
| Version | 2.4.0 |
| Licence | MIT |
| Source | [`mods/tasktune/tasktune.wh.cpp`](https://github.com/Project-Graphite/windhawk-mods/blob/main/mods/tasktune/tasktune.wh.cpp) |

## Documentation

- [Installation](installation.md): requirements, compiling the mod in Windhawk, verification and removal.
- [Features](features.md): what each part of the player does and which settings control it.
- [Settings](settings/README.md): the complete settings reference, one page per settings area.
  - [Main settings](settings/main.md): position, size, album art, text area, media buttons and visualizer behaviour.
  - [Appearance settings](settings/appearance.md): background, button, text, album art and visualizer styling.
  - [Player menu settings](settings/player-menu.md): placement and behaviour of the player menu.
  - [Behavior settings](settings/behavior.md): clicks, mouse wheel, hiding and the app opened from the context menu.
  - [Audio app settings](settings/audio-apps.md): audio-only app detection, exclusions and volume.
  - [Animation settings](settings/animation.md): the animation switch.
  - [Context menu settings](settings/context-menu.md): items, order, repeat and shuffle style, icons.
- [Troubleshooting](troubleshooting.md): symptoms, causes and resolutions.
