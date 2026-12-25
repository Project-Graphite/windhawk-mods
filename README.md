<p align="center"><img src=".images/icon.png" width="96" alt="Windhawk mods"></p>

<h1 align="center">Windhawk mods</h1>

<p align="center">Three small mods for the Windows 11 taskbar and desktop.<br>They need <a href="https://windhawk.net/">Windhawk</a>, which is free.</p>

<p align="center">
  <img src=".images/stack-switch.svg" width="900" alt="StackSwitch: a taskbar button that opens a panel with a list of apps to start or close together">
</p>

Every day I opened the same apps, folders and terminals by hand. Now there's a button on my taskbar that opens the whole
set, and closes it again when I'm done.

A mod runs inside Windows Explorer, so when mine crashes, it takes Explorer with it. In the space of two weeks, Explorer
crashed 48 times on my PC, and 47 of those were one bug in my code. It took one fix.

How each mod works is in [the docs](docs/README.md), and there's more about them on
[project-graphite.com/windhawk-mods](https://project-graphite.com/windhawk-mods).

## Mods

| Mod | What it adds |
| --- | --- |
| [StackSwitch](mods/stack-switch/README.md) | A taskbar button that starts and stops a whole set of apps, folders, VS Code workspaces, web pages and terminal commands |
| [LayoutKeys](mods/layout-keys/README.md) | Keyboard shortcuts that put windows side by side, stacked, in a grid or around one large window, on any screen, with chosen apps in chosen places |
| [TaskTune](mods/tasktune/README.md) | Media controls in the taskbar: the track, its cover, volume for each app and an optional spectrum. I use someone else's these days, because I liked it better |

![LayoutKeys: one shortcut puts two windows side by side on a wide screen, another stacks Notepad, File Explorer and Calculator on a tall one](.images/layout-keys.svg)

![TaskTune: media controls in the taskbar with the player menu open](.images/tasktune.svg)

The pictures are drawings, not screenshots.

## Install

Each mod's folder has its own README with the steps. In short: open Windhawk, choose **Explore**, then **Create a new mod**, paste the mod's `.wh.cpp` file and select **Compile mod**.

All mods run inside `explorer.exe` and support Windows 11 on x86-64 only.

## Project layout

Every mod lives at `mods/<mod-id>/` with `<mod-id>.wh.cpp` and a `README.md`. The folder name, source file name and the mod's `@id` match.

Part of [Project Graphite](https://project-graphite.com). Licensed under [MIT](LICENSE).
