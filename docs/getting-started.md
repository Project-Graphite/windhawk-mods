# Getting started

## Requirements

- Windows 11 on x86-64. Both mods target `explorer.exe` and declare the x86-64 architecture.
- [Windhawk](https://windhawk.net/).

## Install a mod

1. Install Windhawk.
2. Open Windhawk and choose **Explore**, then **Create a new mod**.
3. Copy the mod's source file from `mods/<mod-id>/<mod-id>.wh.cpp` into the editor.
4. Select **Compile mod**.

| Mod | Source file | After compiling |
| --- | --- | --- |
| StackSwitch | `mods/stack-switch/stack-switch.wh.cpp` | Open the panel from the taskbar button or `Ctrl+Alt+S` and add items. It has no Windhawk settings page. |
| TaskTune | `mods/tasktune/tasktune.wh.cpp` | Review the defaults in the **Settings** tab, then enable it. |

The readme embedded in each source file shows on Windhawk's **Details** tab once the mod is installed.

## Before you start

Both mods run inside `explorer.exe`, the process that draws the taskbar. TaskTune's readme advises testing changes through Windhawk and keeping another way to restart Explorer available while developing. If a mod conflicts with another taskbar customisation, disable it from Windhawk and restart Explorer before changing settings.
