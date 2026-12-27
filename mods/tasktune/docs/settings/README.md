# Settings

TaskTune exposes its configuration as a Windhawk settings block, shown on the mod's **Settings** tab after installation.

The settings are grouped into seven areas, one page each. Every setting is identified by a dotted key such as `MainSettings.PlayerSetting.position`: the group, any subgroup and the setting name. The tables list the key, the value type, the default and a description built from the setting's label in the settings block.

## Areas

| Area | Page | Covers |
| :--- | :--- | :--- |
| `MainSettings` | [Main settings](main.md) | Position, layout, playback controls, text and the visualizer |
| `AppearanceSettings` | [Appearance settings](appearance.md) | Colours, materials, fonts, icons, spacing and sizing |
| `PlayerMenuSettings` | [Player menu settings](player-menu.md) | Menu placement, animation, background and session list |
| `BehaviorSettings` | [Behavior settings](behavior.md) | Clicks, wheel actions, hiding and the app opened from the context menu |
| `AudioAppSettings` | [Audio app settings](audio-apps.md) | Audio-only detection, exclusions and per-app volume |
| `AnimationSettings` | [Animation settings](animation.md) | Smooth movement, visibility, album art and text transitions |
| `ContextMenuSettings` | [Context menu settings](context-menu.md) | Items, order, icons, repeat and shuffle behaviour |

## Value types

| Type | Format |
| :--- | :--- |
| boolean | On or off |
| integer | A whole number. Where the mod clamps a value, the description gives the range |
| enum | One of the listed values |
| list of enum | An ordered list of the listed values. Duplicates are ignored |
| string | Free text. Where empty is allowed, the description says so |
| string (two integers) | Two integers separated by a space, such as `4 4`. The description names the pair, for example minimum and maximum, or left and right. A single integer sets both values. An invalid value falls back to the default |
| string (1 or 4 numbers) | Corner radius. One value applies to all corners. Four values are applied in the order top-left, top-right, bottom-right, bottom-left. Negative values become 0 |
| string (colour) | See [Colour values](#colour-values) |

## Colour values

Colour settings take red, green and blue components from 0 to 255 separated by spaces, for example `35 35 35`. The settings block documents these special forms:

| Form | Meaning |
| :--- | :--- |
| `-1 -1 -1` | The Windows accent colour |
| `-2 -2 -2` | A colour taken from the album art |
| `light$dark` | Two colours separated by `$`: the first for the light theme and the second for the dark theme, for example `0 0 0$255 255 255` |

Opacity settings are separate integer settings from 0 to 100.

## Legacy values

TaskTune converts older `position` values when it loads.

- `taskbar_left` becomes `taskbar_left_start`.
- `taskbar_right` becomes `taskbar_right_start`.
- `taskbar_after_start` and `taskbar_after_search` become `taskbar_after_search_right`.
- `tray_before_omni` becomes `tray_before_omni_right`.
- `tray_after_showdesktop` becomes `tray_after_showdesktop_right`.

TaskTune treats `mica` and `mica_alt` backgrounds as `solid`.
