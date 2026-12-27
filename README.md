<p align="center"><img src=".images/icon.png" width="96" alt="Windhawk mods"></p>

<h1 align="center">Windhawk mods</h1>

<p align="center">Three small mods for the Windows 11 taskbar and desktop.<br>They need <a href="https://windhawk.net/">Windhawk</a>, which is free.</p>

<p align="center">
  <img src=".images/tour.webp" width="900" alt="An animated drawing of the three mods: StackSwitch starts a set of apps, LayoutKeys arranges windows and TaskTune controls music from the taskbar">
</p>

Every day I opened the same apps, folders and terminals by hand. Now there's a button on my taskbar that opens the whole
set, and closes it again when I'm done.

How each mod works is in [the docs](docs/README.md), and there's more about them on
[project-graphite.com/windhawk-mods](https://project-graphite.com/windhawk-mods).

## Mods

| Mod | What it adds |
| --- | --- |
| [StackSwitch](mods/stack-switch/README.md) | A taskbar button that starts and stops a whole set of apps, folders, VS Code workspaces, web pages and terminal commands |
| [LayoutKeys](mods/layout-keys/README.md) | Keyboard shortcuts that put windows side by side, stacked, in a grid or around one large window, on any screen, with chosen apps in chosen places |
| [TaskTune](mods/tasktune/README.md) | Media controls in the taskbar: track info, album art, per-app volume and an optional audio visualizer |

## Install

Each mod's folder has its own README with the steps. In short: open Windhawk, choose **Explore**, then **Create a new mod**, paste the mod's `.wh.cpp` file and select **Compile mod**.

All mods run inside `explorer.exe` and support Windows 11 on x86-64 only.

## Project layout

Every mod lives at `mods/<mod-id>/` with `<mod-id>.wh.cpp` and a `README.md`. The folder name, source file name and the mod's `@id` match.

Part of [Project Graphite](https://project-graphite.com). Licensed under [MIT](LICENSE).
