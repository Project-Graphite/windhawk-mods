# Features

TaskTune features are the parts of the player and the rules that govern them; each section names the settings that control it.

## Media sources

| Source | Used for |
| :--- | :--- |
| Windows media sessions | Track details, album art and playback commands |
| Active audio sessions | Apps with no media metadata: per-app volume and mute |
| System audio output | The optional spectrum visualizer |

Enable `MainSettings.PlayerSetting.autoSwitchSession` to follow the active media session. For unsupported controls, `MainSettings.MediaButtonsSettings.hideUnsupportedButtons` hides them when `true` and disables them when `false` (default).

`BehaviorSettings.ignoredProcesses` excludes media from listed processes. See [Behavior settings](settings/behavior.md).

## Placement

Use `MainSettings.PlayerSetting.position` to choose one of 25 positions on the taskbar or in the system tray. The default is `tray_left`.

`showOnAllMonitors` shows one player per taskbar and ignores `monitor`. Otherwise `monitor` selects one taskbar by number. Width, height and margin are set as two-value pairs. The full list of values is in [Main settings](settings/main.md).

## Album art

Use `AppearanceSettings.AlbumArtDisplaySettings.albumArtEmptyBehavior` to show, hide or replace missing artwork with a Segoe Fluent Icons or Segoe MDL2 Assets symbol.

You can overlay a pause icon and place the media app icon in a corner. Higher `albumArtQuality` uses more memory.

## Text area

Hide or swap the title and artist lines, or set placeholder text for missing details and idle playback. By default, only the title scrolls.

- `scrollMode` switches between `bounce` (back and forth) and `loop` (continuous). `loopGap` sets the space between repeats.
- `BehaviorSettings.showFullTitleOnHover` shows the full title in a tooltip.

## Media buttons

`MainSettings.MediaButtonsSettings.mediaButtons` sets which buttons appear and in which order. The default is `prev`, `play`, `next`. The available buttons are `prev`, `play`, `next`, `rewind`, `forward`, `shuffle`, `repeat` and `switch_sessions`. Duplicates are ignored, and at most 10 entries are read.

Rewind and forward move by `seekStepSeconds` (1 to 60, default 5). The same interval applies to clicks and menu commands. Icon style, size, spacing, colour and corner radius are set in [Appearance settings](settings/appearance.md).

## Backgrounds

`AppearanceSettings.BackgroundStyleSettings.backgroundType` selects `none` (transparent, the default), `solid`, `gradient`, `acrylic` or `album_art_blur`. Each type has its own opacity, colour or strength settings. The player and the media buttons have independent hover effects, which follow the taskbar theme by default.

## Visualizer

The visualizer draws spectrum bars from the system audio output, captured through WASAPI. It is off by default (`MainSettings.VisualizerFunctionsSettings.vizEnabled`).

| Aspect | Options |
| :--- | :--- |
| Side | `left`, `right` |
| Shape | `stereo`, `mountain`, `mirror`, `wave`, `breathe` |
| EQ preset | `default` (Balanced), `bass`, `rock`, `pop`, `jazz`, `electronic` |
| Vertical anchor | `top`, `middle`, `bottom` |
| Colour mode | `solid`, `dynamic_album`, `dynamic_gradient`, `custom_gradient`, `acrylic` |

Bar count (1 to 20), gap, width and idle height are set as pairs. Sensitivity ranges from 0 to 300.

## Mouse actions

In [Behavior settings](settings/behavior.md), assign actions to left, right or middle clicks and the mouse wheel. Set separate actions for the player and album art, such as changing tracks, opening menus or adjusting app volume.

Default controls

- Left-click the player to open the player menu. Right-click for the context menu.
- Scroll over the player to change tracks or over album art to switch sessions.

Enable `disableAlbumArtClick` to use the player's click actions on album art.

## Player menu

The player menu opens at a fixed position by default (`placementMode` set to `screen`). Choose `near` to open it beside the player.

In [Player menu settings](settings/player-menu.md), you can hide other sessions (`hideMediaSessionsList`) or match the player's background (`miniPlayerMatchPlayerBackground`). Use `AudioAppSettings.showVolumeInMenu` to show the app volume slider.

## Context menu

The context menu items and their order come from `ContextMenuSettings.contextMenuItems`: `repeat`, `shuffle`, `forward`, `rewind`, `next`, `prev`, `switch_sessions`, `open_app`, `app_volume` and `mute_app`. The default is `switch_sessions` and `open_app`.

**Open media app** switches to the app that is playing, or opens it if it has no window. When nothing is playing, it runs `BehaviorSettings.launchAppCommand` (default `spotify:`). The value can be a URI, an executable, a full path or a `shell:AppsFolder` ID. An empty value does nothing.

## Audio-only apps

When no media session is available, TaskTune can show the app playing audio (`AudioAppSettings.enableAudioApps`, on by default).

- `audioAppsRequireSound` excludes silent streams. `audioAppIgnore` excludes listed processes.
- The app icon replaces album art. `audioAppSubtitle` supports `%app%` and `%volume%` on the second line.
- `volumeStep` sets the percentage change per scroll notch.

## Hiding

| Setting | Effect |
| :--- | :--- |
| `BehaviorSettings.hideWhenNoMedia` | Hides the player when no media is playing (default on) |
| `BehaviorSettings.hideFullscreen` | Hides the player while a full-screen app is running (default on) |
| `BehaviorSettings.idleHideSeconds` | Hides the player after playback stays paused for this many seconds (`0` disables) |
| `BehaviorSettings.emptyStateHideButtons` | Hides the media buttons while idle |
| `BehaviorSettings.emptyStateHideAlbumArt` | Hides the album art area while idle |
| `BehaviorSettings.emptyStateHideVisualizer` | Hides the visualizer and stops capture while idle |

## Animation

`AnimationSettings.enableSmoothPositionAnimation` animates movement, visibility, album art and text changes. `AppearanceSettings.BackgroundStyleSettings.enableHoverAnimation` animates hover and pressed backgrounds and borders.
