# Behavior settings

The behavior settings control clicks, mouse wheel actions, hiding rules, the app opened from the context menu and process exclusions. Keys sit under the `BehaviorSettings` group.

## General

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `BehaviorSettings.disableAlbumArtClick` | boolean | `false` | Use player actions for album art clicks. Clicking the album art triggers the player action. |
| `BehaviorSettings.emptyStateHideButtons` | boolean | `true` | Hide the media buttons when nothing is playing. Hides playback controls while idle. |
| `BehaviorSettings.emptyStateHideVisualizer` | boolean | `true` | Hide the visualizer when nothing is playing. Hides the visualizer and stops capture while idle. |
| `BehaviorSettings.emptyStateHideAlbumArt` | boolean | `true` | Hide the album art area when nothing is playing. Removes the cover area while idle. |
| `BehaviorSettings.launchAppCommand` | string | `spotify:` | App opened from the context menu. When idle, Open media app launches Spotify by default. Enter a URI, executable, full path, or shell:AppsFolder ID. |
| `BehaviorSettings.hideWhenNoMedia` | boolean | `true` | Hide when no media is playing. |
| `BehaviorSettings.hideFullscreen` | boolean | `true` | Hide when a fullscreen app is running. |
| `BehaviorSettings.idleHideSeconds` | integer | `0` | Idle auto-hide timeout (seconds, 0 = disabled). |
| `BehaviorSettings.showFullTitleOnHover` | boolean | `true` | Show full track title on hover. |
| `BehaviorSettings.ignoredProcesses` | string | empty | Ignore media from processes (separate with ; ). |

## Click actions

`BehaviorSettings.ClickActionSettings` accepts up to 20 three-field rules. TaskTune stops at the first incomplete rule. For the same area and button, the last rule wins. Unassigned combinations do nothing.

| Field | Type | Values |
| :--- | :--- | :--- |
| `object` | enum | `none` (Nothing), `player` (Player area), `album_art` (Album art area) |
| `click` | enum | `none` (Nothing), `left_click`, `right_click`, `middle_click` |
| `action` | enum | See the table below |

Default rules:

| Index | `object` | `click` | `action` |
| :--- | :--- | :--- | :--- |
| 0 | `player` | `left_click` | `open_mini_player` |
| 1 | `player` | `right_click` | `open_context_menu` |

| `action` value | Label |
| :--- | :--- |
| `none` | Nothing |
| `switch_session` | Switch active media session |
| `play_pause` | Play/Pause |
| `next_track` | Next track |
| `prev_track` | Previous track |
| `stop` | Stop playback |
| `rewind` | Rewind |
| `forward` | Forward |
| `toggle_shuffle` | Toggle Shuffle |
| `toggle_repeat` | Toggle Repeat |
| `open_context_menu` | Open context menu |
| `open_mini_player` | Open player menu |
| `toggle_app_mute` | Mute/unmute the app |
| `app_volume_up` | App volume up |
| `app_volume_down` | App volume down |

## Mouse wheel actions

TaskTune reads up to 20 rules from `BehaviorSettings.MouseWheelActionSettings` and stops at the first incomplete rule. The last rule for each area wins.

| Field | Type | Values |
| :--- | :--- | :--- |
| `object` | enum | `none` (Nothing), `player` (Player area), `album_art` (Album art area) |
| `click` | enum | `none` (Nothing), `mouse_wheel` (Mouse wheel) |
| `action` | enum | See the table below |

Default rules:

| Index | `object` | `click` | `action` |
| :--- | :--- | :--- | :--- |
| 0 | `player` | `mouse_wheel` | `switch_tracks` |
| 1 | `album_art` | `mouse_wheel` | `switch_sessions` |

| `action` value | Label |
| :--- | :--- |
| `none` | Nothing |
| `switch_tracks` | Switch tracks |
| `switch_tracks_inverted` | Switch tracks (inverted) |
| `switch_sessions` | Switch sessions |
| `system_sound` | Change system sound volume |
| `app_sound` | Change app sound volume |
| `app_sound_inverted` | Change app sound volume (inverted) |

## Process lists

`ignoredProcesses` and `AudioAppSettings.audioAppIgnore` take names separated by `;`. Each entry is trimmed, any folder path and file extension are removed, and the remaining name is lower-cased.

| Setting | Matching |
| :--- | :--- |
| `BehaviorSettings.ignoredProcesses` | A media session is ignored when its app user model ID, lower-cased, contains the name |
| `AudioAppSettings.audioAppIgnore` | An audio app is never shown when its executable name without extension equals the name |
