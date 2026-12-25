# TaskTune

![TaskTune: media controls in the taskbar with the player menu open](../../.images/tasktune.svg)

What's playing, and the buttons for it, right in the Windows 11 taskbar. I made it to sit beside
[StackSwitch](../stack-switch/README.md), and stopped using it when I found a widget by someone else that I liked
better. It's still here, with all its settings, in case it suits you better than it suited me.

It works with any player that tells Windows what it's playing. For one that doesn't, it can still show the app and its
volume.

## Features

- More than 20 taskbar and system-tray placements, including multi-monitor support
- Album art, title and artist text, configurable transport controls, and scrolling text
- Configurable 1-60 second rewind and forward interval
- Accessible control names and tooltips
- Per-application volume and mute controls for media and audio-only applications
- Session switching, configurable mouse actions, and a compact mini-player
- Right-click the player and choose **Open media app** to switch to or open the playing app, or to start Spotify or another configured app when nothing is playing
- Solid, gradient, Acrylic, and blurred album-art backgrounds
- Optional WASAPI spectrum visualizer with configurable shapes, colors, and EQ presets
- Automatic hiding when media is unavailable, playback stays paused for a set time, or an app is full-screen
- Extensive sizing, spacing, color, typography, animation, and empty-state settings

The overview and usage guide appear on Windhawk's **Details** tab. The complete configuration is available on the **Settings** tab after installation.

## Requirements

- Windows 11 on x86-64
- [Windhawk](https://windhawk.net/)
- A media application that exposes Windows System Media Transport Controls, or an application with an active Windows audio session

## Install

1. Install [Windhawk](https://windhawk.net/).
2. Open Windhawk and choose **Explore** → **Create a new mod**.
3. Copy [`tasktune.wh.cpp`](tasktune.wh.cpp) into the editor.
4. Select **Compile mod**.
5. Review the defaults in the mod's **Settings** tab and enable it.

## Settings

- **Main:** position, layout, playback controls, text, and visualizer.
- **Appearance:** colors, materials, fonts, icons, spacing, and sizing.
- **Behavior:** clicks, wheel actions, hiding, and the app opened from the context menu.
- **Audio Apps:** audio-only detection, exclusions, and per-app volume.
- **Player Menu:** menu placement, animation, background, and session list.
- **Animation:** smooth movement, visibility, album-art and text transitions.
- **Context Menu:** items, order, icons, and repeat/shuffle behavior.

When nothing is playing, **Open media app** runs **App opened from the context menu**, which defaults to `spotify:`.
Replace it with another URI, executable, full path, or `shell:AppsFolder` ID, or clear it to do nothing.

Because the mod runs inside `explorer.exe`, test changes through Windhawk and keep another way to restart Explorer available while developing.
