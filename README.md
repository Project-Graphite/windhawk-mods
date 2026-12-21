# Windhawk Mods

Three [Windhawk](https://windhawk.net/) mods for the Windows 11 taskbar and desktop.

![StackSwitch: a taskbar button that opens a launcher panel](.images/stack-switch.svg)

## Mods

| Mod | What it adds |
| --- | --- |
| [StackSwitch](mods/stack-switch/README.md) | A taskbar button that starts and stops a working set of apps, folders, VS Code workspaces, URLs and terminal commands in one action |
| [TaskTune](mods/tasktune/README.md) | Media controls in the taskbar: track info, album art, per-app volume, session switching and an optional spectrum visualizer |
| [LayoutKeys](mods/layout-keys/README.md) | Keyboard shortcuts that arrange windows side by side, stacked, in a grid or around one large window, on any screen, with chosen apps in chosen places |

![TaskTune: media controls in the taskbar with the player menu open](.images/tasktune.svg)

The pictures above are illustrations, not screenshots.

## Install

Each mod's folder has its own README with the steps. In short: open Windhawk, choose **Explore**, then **Create a new mod**, paste the mod's `.wh.cpp` file and select **Compile mod**.

All mods run inside `explorer.exe` and support Windows 11 on x86-64 only.

## Project layout

Every mod lives at `mods/<mod-id>/` with `<mod-id>.wh.cpp` and a `README.md`. The folder name, source file name and the mod's `@id` match.

Part of [Project Graphite](https://project-graphite.com). Licensed under [MIT](LICENSE).
