# Windhawk Mods

Two [Windhawk](https://windhawk.net/) mods that add to the Windows 11 taskbar.

![StackSwitch: a taskbar button that opens a launcher panel](.images/stack-switch.svg)

## Mods

| Mod | What it adds |
| --- | --- |
| [StackSwitch](mods/stack-switch/README.md) | A taskbar button that starts and stops a working set of apps, folders, VS Code workspaces, URLs and terminal commands in one action |
| [TaskTune](mods/tasktune/README.md) | Media controls in the taskbar: track info, album art, per-app volume, session switching and an optional spectrum visualizer |

![TaskTune: media controls in the taskbar with the player menu open](.images/tasktune.svg)

The pictures above are illustrations, not screenshots.

## Install

Each mod's folder has its own README with the steps. In short: open Windhawk, choose **Explore**, then **Create a new mod**, paste the mod's `.wh.cpp` file and select **Compile mod**.

Both mods run inside `explorer.exe` and support Windows 11 on x86-64 only.

## Project layout

Every mod lives at `mods/<mod-id>/` with `<mod-id>.wh.cpp` and a `README.md`. The folder name, source file name and the mod's `@id` match.

Part of [Project Graphite](https://project-graphite.com). Licensed under [MIT](LICENSE).
