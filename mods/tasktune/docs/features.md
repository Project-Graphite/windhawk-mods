# Features

TaskTune features are the parts of the player and the rules that govern them; each section names the settings that control it.

## Media sources

| Source | Used for |
| :--- | :--- |
| Windows media sessions | Track details, album art and playback commands |
| Active audio sessions | Apps with no media metadata: per-app volume and mute |
| System audio output | The optional spectrum visualizer |

With `MainSettings.PlayerSetting.autoSwitchSession` on, the player follows whichever media session is playing. Some media apps expose only part of the media-control API; `MainSettings.MediaButtonsSettings.hideUnsupportedButtons` decides whether unsupported buttons are hidden (`true`) or disabled (`false`, the default).

`BehaviorSettings.ignoredProcesses` excludes media from listed processes. See [Behavior settings](settings/behavior.md).

## Placement

`MainSettings.PlayerSetting.position` selects one of 25 placements: three overlay positions on the taskbar edges, positions beside the Start, Search, Task View and Widgets buttons, and tray positions around the clock, the network/volume button, the language button, the tray icons, the hidden icons button and Show Desktop. The default is `tray_left`.

`showOnAllMonitors` shows one player per taskbar and ignores `monitor`. Otherwise `monitor` selects one taskbar by number. Width, height and margin are set as two-value pairs. The full list of values is in [Main settings](settings/main.md).

## Album art

The album art area shows the cover from the media session. When no cover is available, `AppearanceSettings.AlbumArtDisplaySettings.albumArtEmptyBehavior` shows the area, hides it, or shows it with a glyph from Segoe Fluent Icons or Segoe MDL2 Assets. A pause icon overlay can be drawn over the art while paused, and the media app's icon can be overlaid on a chosen corner. `albumArtQuality` trades memory for image quality.

## Text area

The text area shows the track title and the artist. Either line can be hidden, the two can be swapped, and each has configurable placeholder text for a missing name and for the idle state. Title scrolling is on by default and artist scrolling is off. `scrollMode` is `bounce` (back and forth) or `loop` (continuous, with `loopGap` between repetitions). `BehaviorSettings.showFullTitleOnHover` shows the full title in a tooltip.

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

Click actions and mouse wheel actions are lists of rules in [Behavior settings](settings/behavior.md). A rule binds an object (player area or album art area) and an input (left, right or middle click, or the mouse wheel) to an action such as play/pause, next track, switch session, open the context menu, open the player menu, change app volume or mute the app.

By default a left click on the player opens the player menu, a right click opens the context menu, the wheel over the player switches tracks, and the wheel over the album art switches sessions. `disableAlbumArtClick` passes album art clicks to the whole player.

## Player menu

The player menu is a compact mini-player flyout with a list of other media sessions (hidden by `hideMediaSessionsList`). It opens at a fixed position on the screen (`placementMode` `screen`, the default) or near the player (`near`). It can show an app volume slider (`AudioAppSettings.showVolumeInMenu`) and use the player's background (`miniPlayerMatchPlayerBackground`). See [Player menu settings](settings/player-menu.md).

## Context menu

The context menu items and their order come from `ContextMenuSettings.contextMenuItems`: `repeat`, `shuffle`, `forward`, `rewind`, `next`, `prev`, `switch_sessions`, `open_app`, `app_volume` and `mute_app`. The default is `switch_sessions` and `open_app`.

**Open media app** switches to the app that is playing, or opens it if it has no window. When nothing is playing, it runs `BehaviorSettings.launchAppCommand` (default `spotify:`). The value can be a URI, an executable, a full path or a `shell:AppsFolder` ID. An empty value does nothing.

## Audio-only apps

When no media session exists, TaskTune can show the app that is producing sound (`AudioAppSettings.enableAudioApps`, default on). With `audioAppsRequireSound` on, silent apps with open audio streams are excluded. The app icon is used as the album art, the second line uses `audioAppSubtitle` (supports `%app%` and `%volume%`), and `audioAppIgnore` lists processes that are never shown. Mouse wheel volume changes use `volumeStep` percent per notch.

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
