# Installation

StackSwitch is installed by compiling its single source file inside Windhawk.

## Requirements

| Component | Requirement |
| :--- | :--- |
| Operating system | Windows 11 |
| Architecture | x86-64 (the mod declares `@architecture x86-64`) |
| Host | [Windhawk](https://windhawk.net/) |
| Target process | `explorer.exe` (the mod declares `@include explorer.exe`) |

## Install

1. Install Windhawk.
2. Open Windhawk and choose **Explore**, then **Create a new mod**.
3. Copy the contents of `mods/stack-switch/stack-switch.wh.cpp` from the repository into the editor.
4. Select **Compile mod**.

## Verify

A button labelled with the panel title (default `Workspace`) appears on the taskbar, left of the tray by default. Clicking it, or pressing `Ctrl+Alt+S`, opens the panel.

## First use

1. Press **+** in the panel footer, type a few letters of an app's name and click it. The item is added immediately.
2. Open the gear (Settings), add names under **Profiles**, and press **Save**.
3. Right-click an item and tick profiles under **Profiles**. Each profile appears as a chip at the top of the panel.
4. Tick the items to start and press **Launch**.

## Update

Copy the new `stack-switch.wh.cpp` over the source in Windhawk's editor and select **Compile mod** again. Settings, items, toggles, order and collapsed groups are kept in Windhawk's storage for the mod, which survives restarts, Explorer restarts and mod updates.

Settings and items from older versions, which lived on the Windhawk settings page, are copied into the panel once, the first time this version runs.

## Remove

Removing the mod from Windhawk also removes its stored settings and items.
