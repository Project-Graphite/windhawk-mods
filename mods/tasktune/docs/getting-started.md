# Getting started

## Requirements

- Windows 11 on x86-64.
- [Windhawk](https://windhawk.net/).
- A media app that exposes Windows System Media Transport Controls, or an app with an active Windows audio session.

## Install

1. Install Windhawk.
2. Open Windhawk and choose **Explore**, then **Create a new mod**.
3. Copy `mods/tasktune/tasktune.wh.cpp` from the repository into the editor.
4. Select **Compile mod**.
5. Review the defaults in the mod's **Settings** tab and enable it.

## First run

The default layout shows album art, title, artist and Previous, Play and Next controls in the system tray area (position `tray_left`). Open **Settings** to pick another position; there are more than 20 taskbar and tray placements.

Right-click the player and choose **Open media app** to switch to the app that is playing, or to open it if it has no window. When nothing is playing, it starts the app set in **App opened from the context menu**.

## What it reads

| Source | Used for |
| --- | --- |
| Windows media sessions | Track details, album art and playback commands |
| Active audio sessions | Apps with no media metadata: per-app volume and mute |
| System audio output | The optional spectrum visualizer |

Some media apps expose only part of the media-control API. TaskTune disables or hides unsupported buttons according to **Hide unsupported buttons**.

## If something conflicts

TaskTune runs inside `explorer.exe`. If an experimental layout or another taskbar customisation causes a conflict, disable TaskTune from Windhawk and restart Explorer before changing settings.

Next: [Settings](settings.md).
