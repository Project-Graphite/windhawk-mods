# Context menu settings

The context menu settings define which items the player's context menu contains, their order, how repeat and shuffle are presented and how the icons look. Keys sit under the `ContextMenuSettings` group.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `ContextMenuSettings.contextMenuItems` | list of enum | `switch_sessions, open_app` | Context menu items. Sets visible items and order. Duplicates are ignored. See [Values of `contextMenuItems`](#values-of-contextmenuitems). |
| `ContextMenuSettings.repeatStyle` | enum | `submenu` | Repeat style. Values: `submenu` (Submenu (Repeat off / Repeat all / Repeat one)); `toggle` (Toggle (cycle through modes)). |
| `ContextMenuSettings.shuffleStyle` | enum | `toggle` | Shuffle style. Values: `submenu` (Submenu (Shuffle off / Shuffle on)); `toggle` (Toggle (single button)). |
| `ContextMenuSettings.contextMenuIconStyle` | enum | `as_media_buttons` | Context menu icon style. Values: `as_media_buttons` (Same as Media Buttons); `fluent_outline` (Segoe Fluent Icons (Outline)); `fluent_filled` (Segoe Fluent Icons (Filled)); `mdl2_outline` (Segoe MDL2 Assets (Outline)); `mdl2_filled` (Segoe MDL2 Assets (Filled)). |
| `ContextMenuSettings.contextMenuIconColor` | string (colour) | `0 0 0$255 255 255` | Context menu icons color (RGB). Use -1 -1 -1 for the Windows accent color, -2 -2 -2 for album art, light$dark for themes, or blank to inherit. |
| `ContextMenuSettings.contextMenuIconOpacity` | integer | `100` | Context menu icons opacity (0-100). |

## Value tables

### Values of contextMenuItems

Key: `ContextMenuSettings.contextMenuItems`.

| Value | Label |
| :--- | :--- |
| `none` | Nothing |
| `repeat` | Repeat |
| `shuffle` | Shuffle |
| `forward` | Forward |
| `rewind` | Rewind |
| `next` | Next Track |
| `prev` | Previous Track |
| `switch_sessions` | Switch Sessions |
| `open_app` | Open media app |
| `app_volume` | App volume |
| `mute_app` | Mute/unmute the app |
