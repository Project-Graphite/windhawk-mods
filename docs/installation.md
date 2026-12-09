# Installation

A mod is installed by compiling its source file inside Windhawk.

## Requirements

| Component | Requirement |
| :--- | :--- |
| Operating system | Windows 11 |
| Architecture | x86-64 (both mods declare `@architecture x86-64`) |
| Host | [Windhawk](https://windhawk.net/) |
| Target process | `explorer.exe` (both mods declare `@include explorer.exe`) |

## Install a mod

1. Install Windhawk.
2. Open Windhawk and choose **Explore**, then **Create a new mod**.
3. Copy the mod's source file from `mods/<mod-id>/<mod-id>.wh.cpp` into the editor.
4. Select **Compile mod**.

| Mod | Source file | After compiling |
| :--- | :--- | :--- |
| StackSwitch | `mods/stack-switch/stack-switch.wh.cpp` | Open the panel from the taskbar button or `Ctrl+Alt+S` and add items. The mod has no Windhawk settings page |
| TaskTune | `mods/tasktune/tasktune.wh.cpp` | Review the defaults in the **Settings** tab, then enable the mod |

## Verify

The readme embedded in each source file appears on Windhawk's **Details** tab once the mod is installed. StackSwitch adds a taskbar button; TaskTune adds a player to the taskbar when media is playing.

## Update

Copy the new source file over the mod's source in Windhawk's editor and select **Compile mod** again.

## Remove

Remove the mod in Windhawk.

> [!NOTE]
> Both mods run inside `explorer.exe`, the process that draws the taskbar. If a mod conflicts with another taskbar customisation, disable it in Windhawk and restart Explorer before changing settings.
