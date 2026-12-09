# Player menu settings

The player menu settings control where the player menu (mini player) opens, how it animates and what it contains. Keys sit under the `PlayerMenuSettings` group.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `PlayerMenuSettings.placementMode` | enum | `screen` | Placement mode. Opens near the player or at a fixed screen position. Values: `near` (Near the media player); `screen` (Placement on the screen). |
| `PlayerMenuSettings.keepMiniPlayerOpen` | boolean | `false` | Keep mini player menu open. |
| `PlayerMenuSettings.hideMediaSessionsList` | boolean | `false` | Hide media sessions list. Hide the list of other media sessions/apps in the player menu. |
| `PlayerMenuSettings.miniPlayerMatchPlayerBackground` | boolean | `true` | Use the player's background in the menu. Uses the player's background instead of plain Acrylic. |

## Near the media player

Key prefix: `PlayerMenuSettings.PlayerMenuSettingsNear`. Applies when `placementMode` is `near`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `PlayerMenuSettings.PlayerMenuSettingsNear.miniPlayerHorizontalOffsetNear` | integer | `0` | Menu horizontal offset (right/left). |
| `PlayerMenuSettings.PlayerMenuSettingsNear.miniPlayerVerticalPlacementNear` | enum | `top` | Vertical placement. Sets the menu side and animation direction. Values: `top` (Top); `bottom` (Bottom). |

## Placement on the screen

Key prefix: `PlayerMenuSettings.PlayerMenuSettingsScreen`. Applies when `placementMode` is `screen`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `PlayerMenuSettings.PlayerMenuSettingsScreen.miniPlayerHorizontalPlacement` | enum | `right` | Horizontal placement on the screen. Values: `left` (Left); `center` (Center); `right` (Right). |
| `PlayerMenuSettings.PlayerMenuSettingsScreen.horizontalDistanceFromScreenEdge` | integer | `0` | Distance from the right/left side of the screen. |
| `PlayerMenuSettings.PlayerMenuSettingsScreen.miniPlayerVerticalPlacement` | enum | `bottom` | Vertical placement on the screen. Values: `top` (Top); `center` (Center); `bottom` (Bottom). |
| `PlayerMenuSettings.PlayerMenuSettingsScreen.verticalDistanceFromScreenEdge` | integer | `0` | Distance from the bottom/top side of the screen. |
| `PlayerMenuSettings.PlayerMenuSettingsScreen.miniPlayerAnimation` | enum | `auto` | Appearance animation. Values: `auto` (Automatic); `top` (From top); `bottom` (From bottom); `left` (From left); `right` (From right). |
