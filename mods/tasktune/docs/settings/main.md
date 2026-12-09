# Main settings

The main settings define where the player sits, how large it is and what it shows: player, album art, text area, media buttons and visualizer behaviour. Keys are the dotted paths used by Windhawk, as listed in the `MainSettings` group of the mod's settings block. Value formats are described in [Settings](README.md).

## Media Player

Key prefix: `MainSettings.PlayerSetting`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `MainSettings.PlayerSetting.position` | enum | `tray_left` | Media player position. See [Values of `position`](#values-of-position). |
| `MainSettings.PlayerSetting.showOnAllMonitors` | boolean | `false` | Show on all monitors. Shows one player per taskbar and ignores Monitor. |
| `MainSettings.PlayerSetting.monitor` | integer | `1` | Monitor. Selects one taskbar by monitor number. Minimum 1. |
| `MainSettings.PlayerSetting.playerWidth` | string (two integers) | `0 0` | Media player width (min max). Two values: minimum and maximum. Use 0 for no limit. |
| `MainSettings.PlayerSetting.playerHeight` | string (two integers) | `40 40` | Media player height (min max). |
| `MainSettings.PlayerSetting.playerMargin` | string (two integers) | `4 4` | Media player margin (left right). Two values: left and right. |
| `MainSettings.PlayerSetting.autoSwitchSession` | boolean | `true` | Auto-switch to active media session. Follows whichever media session is playing. |
| `MainSettings.PlayerSetting.mirrorLayout` | boolean | `false` | Mirror layout. Reverses the album art, text, and buttons. |
| `MainSettings.PlayerSetting.fullHeightHitArea` | boolean | `true` | Full-height invisible hit area. Extends clicks and hover to the full taskbar height. |

## Album Art

Key prefix: `MainSettings.AlbumArtSetting`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `MainSettings.AlbumArtSetting.showAlbumArt` | boolean | `true` | Show album art. |
| `MainSettings.AlbumArtSetting.albumArtWidth` | string (two integers) | `32 64` | Album art width (min max). |
| `MainSettings.AlbumArtSetting.albumArtHeight` | string (two integers) | `32 32` | Album art height (min max). |
| `MainSettings.AlbumArtSetting.albumArtMargin` | string (two integers) | `0 0` | Album art margin (left right). |

## Text Area

Key prefix: `MainSettings.TextAreaSetting`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `MainSettings.TextAreaSetting.showTrackTitle` | boolean | `true` | Show track title. |
| `MainSettings.TextAreaSetting.showTrackArtist` | boolean | `true` | Show artist name. |
| `MainSettings.TextAreaSetting.textAreaWidth` | string (two integers) | `0 120` | Text area width (min max). |
| `MainSettings.TextAreaSetting.textAreaHeight` | string (two integers) | `0 0` | Text area height (min max). |
| `MainSettings.TextAreaSetting.textAreaMargin` | string (two integers) | `5 5` | Text area margin (left right). |
| `MainSettings.TextAreaSetting.textSpacing` | integer | `-1` | Spacing between title and artist. |
| `MainSettings.TextAreaSetting.enableTitleScrolling` | boolean | `true` | Enable track title scrolling. Scrolls titles that exceed the text area. |
| `MainSettings.TextAreaSetting.enableArtistScrolling` | boolean | `false` | Enable artist name scrolling. Scrolls artist names that exceed the text area. |
| `MainSettings.TextAreaSetting.scrollSpeed` | integer | `1` | Scroll speed (1-10). 1 is slowest; 10 is fastest. |
| `MainSettings.TextAreaSetting.scrollPauseDuration` | integer | `1000` | Pause duration at edges (ms). Delay before scrolling reverses. Clamped to 0 to 10000. |
| `MainSettings.TextAreaSetting.scrollMode` | enum | `bounce` | Scroll mode. Values: `bounce` (Bounce (back and forth)); `loop` (Loop (continuous)). |
| `MainSettings.TextAreaSetting.loopGap` | integer | `40` | Loop gap (px). Space between repeated text in Loop mode. Clamped to 0 to 500. |
| `MainSettings.TextAreaSetting.swapTitleArtist` | boolean | `false` | Swap artist name and track title. |
| `MainSettings.TextAreaSetting.emptyTitleText` | string | `Untitled` | Title text when track has no name. Leave blank to hide missing titles. |
| `MainSettings.TextAreaSetting.noMediaTitleText` | string | empty | Title text when nothing is playing. Leave blank to hide the idle title. |
| `MainSettings.TextAreaSetting.emptyArtistText` | string | empty | Artist text when track has no artist. Leave blank to hide missing artists. |
| `MainSettings.TextAreaSetting.noMediaArtistText` | string | empty | Artist text when nothing is playing. Leave blank to hide the idle artist. |

## Media Buttons

Key prefix: `MainSettings.MediaButtonsSettings`. `mediaButtons` reads at most 10 entries; `none` and unknown values are ignored.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `MainSettings.MediaButtonsSettings.showMediaButtons` | boolean | `true` | Show media buttons. |
| `MainSettings.MediaButtonsSettings.mediaButtons` | list of enum | `prev, play, next` | Media buttons order. Sets visible controls and order. Duplicates are ignored. See [Values of `mediaButtons`](#values-of-mediabuttons). |
| `MainSettings.MediaButtonsSettings.mediaButtonsMargin` | string (two integers) | `2 2` | Media buttons margin (left right). |
| `MainSettings.MediaButtonsSettings.buttonSize` | integer | `28` | Button size. Clamped to 16 to 48. |
| `MainSettings.MediaButtonsSettings.seekStepSeconds` | integer | `5` | Rewind and forward interval (seconds). Applies to buttons, clicks, and menu commands. Clamped to 1 to 60. |
| `MainSettings.MediaButtonsSettings.hideUnsupportedButtons` | boolean | `false` | Hide unsupported buttons. Hides unavailable controls instead of disabling them. |

## Visualizer

Key prefix: `MainSettings.VisualizerFunctionsSettings`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `MainSettings.VisualizerFunctionsSettings.vizEnabled` | boolean | `false` | Enable audio visualizer. Shows spectrum bars from system audio output. |
| `MainSettings.VisualizerFunctionsSettings.vizPosition` | enum | `right` | Position. Selects the visualizer side. Values: `left` (Left); `right` (Right). |
| `MainSettings.VisualizerFunctionsSettings.vizShape` | enum | `stereo` | Bar shape. Values: `stereo` (Stereo); `mountain` (Mountain); `mirror` (Mirror); `wave` (Wave); `breathe` (Breathe). |
| `MainSettings.VisualizerFunctionsSettings.vizEQ` | enum | `default` | EQ preset. Values: `default` (Balanced); `bass` (Bass); `rock` (Rock); `pop` (Pop); `jazz` (Jazz); `electronic` (Electronic). |
| `MainSettings.VisualizerFunctionsSettings.vizAnchor` | enum | `middle` | Vertical anchor. Values: `top` (Top); `middle` (Middle); `bottom` (Bottom). |
| `MainSettings.VisualizerFunctionsSettings.vizBarCountGap` | string (two integers) | `7 5` | Bars (count gap). Two values: bar count and gap in pixels. Bar count is clamped to 1 to 20 and gap to 0 to 40. |
| `MainSettings.VisualizerFunctionsSettings.vizBarSize` | string (two integers) | `5 3` | Bar size (width height). Two values: bar width and idle height. Width 0 hides bars. Width is clamped to 0 to 40 and idle height to 0 to 15. |
| `MainSettings.VisualizerFunctionsSettings.vizPadding` | string (two integers) | `0 0` | Padding (left right). Two values: left and right pixels. Each value is clamped to 0 to 200. |
| `MainSettings.VisualizerFunctionsSettings.vizSensitivity` | integer | `150` | Sensitivity (0-300). |

## Value tables

### Values of position

Key: `MainSettings.PlayerSetting.position`.

| Value | Label |
| :--- | :--- |
| `taskbar_left_edge` | Taskbar - Left edge (Overlay) |
| `taskbar_center_edge` | Taskbar - Center (Overlay) |
| `taskbar_right_edge` | Taskbar - Right edge (Overlay) |
| `taskbar_left_start` | Taskbar - Left of Start button |
| `taskbar_right_start` | Taskbar - Right of Start button |
| `taskbar_after_search_left` | Taskbar - Left of Search button |
| `taskbar_after_search_right` | Taskbar - Right of Search button |
| `taskbar_after_taskview_left` | Taskbar - Left of Task View button |
| `taskbar_after_taskview_right` | Taskbar - Right of Task View button |
| `taskbar_after_widgets_left` | Taskbar - Left of Widgets button |
| `taskbar_after_widgets_right` | Taskbar - Right of Widgets button |
| `tray_left` | Tray - Far left |
| `tray_right` | Tray - Far right |
| `tray_before_clock` | Tray - Left of Clock |
| `tray_after_clock` | Tray - Right of Clock |
| `tray_before_omni_left` | Tray - Left of Network/Volume button |
| `tray_before_omni_right` | Tray - Right of Network/Volume button |
| `tray_language_left` | Tray - Left of Language button |
| `tray_language_right` | Tray - Right of Language button |
| `tray_icons_left` | Tray - Left of Tray Icons |
| `tray_icons_right` | Tray - Right of Tray Icons |
| `tray_hidden_icons_left` | Tray - Left of Hidden icons button |
| `tray_hidden_icons_right` | Tray - Right of Hidden icons button |
| `tray_after_showdesktop_left` | Tray - Left of Show Desktop |
| `tray_after_showdesktop_right` | Tray - Right of Show Desktop |

### Values of mediaButtons

Key: `MainSettings.MediaButtonsSettings.mediaButtons`.

| Value | Label |
| :--- | :--- |
| `none` | Nothing |
| `prev` | Previous Track |
| `play` | Play/Pause |
| `next` | Next Track |
| `rewind` | Rewind |
| `forward` | Forward |
| `shuffle` | Toggle Shuffle |
| `repeat` | Toggle Repeat |
| `switch_sessions` | Switch Sessions |
