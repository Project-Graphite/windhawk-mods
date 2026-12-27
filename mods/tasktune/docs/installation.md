# Installation

TaskTune is installed by compiling its single source file inside Windhawk.

## Requirements

| Component | Requirement |
| :--- | :--- |
| Operating system | Windows 11 |
| Architecture | x86-64 (the mod declares `@architecture x86-64`) |
| Host | [Windhawk](https://windhawk.net/) |
| Target process | `explorer.exe` (the mod declares `@include explorer.exe`) |
| Media source | An app that exposes Windows System Media Transport Controls, or an app with an active Windows audio session |

## Install

1. Install Windhawk.
2. Open Windhawk and choose **Explore**, then **Create a new mod**.
3. Copy the contents of `mods/tasktune/tasktune.wh.cpp` from the repository into the editor.
4. Select **Compile mod**.
5. Review the defaults in the mod's **Settings** tab and enable the mod.

## Verify

Start playback after enabling TaskTune. By default, the player appears in the system tray (`tray_left`) with album art, title, artist and Previous, Play and Next buttons. See Windhawk's **Details** tab for an overview.

Start playback in a media app to see the track details. When nothing is playing, the player is hidden because `BehaviorSettings.hideWhenNoMedia` defaults to `true`.

## Update

Copy the new `tasktune.wh.cpp` over the source in Windhawk's editor and select **Compile mod** again.

## Disable or remove

Disable the mod in Windhawk to unload it from `explorer.exe`. Remove it from Windhawk to uninstall it.

> [!NOTE]
> TaskTune runs inside `explorer.exe`. If another taskbar customisation conflicts with it, disable TaskTune in Windhawk and restart Explorer before changing settings.
