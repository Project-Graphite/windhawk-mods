# Appearance settings

The appearance settings style the player: background, media buttons, title and artist text, album art display and visualizer colours. Keys sit under the `AppearanceSettings` group. Value formats are described in [Settings](README.md).

## Background Style

Key prefix: `AppearanceSettings.BackgroundStyleSettings`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `AppearanceSettings.BackgroundStyleSettings.backgroundType` | enum | `none` | Background type. Values: `none` (None (transparent)); `solid` (Solid color); `gradient` (Gradient); `acrylic` (Acrylic); `album_art_blur` (Blurred album cover). |
| `AppearanceSettings.BackgroundStyleSettings.solidColor` | string (colour) | `35 35 35` | Background color (RGB). Use -1 -1 -1 for the Windows accent color, -2 -2 -2 for album art, or light$dark for themes. |
| `AppearanceSettings.BackgroundStyleSettings.solidColor2` | string (colour) | `35 35 35` | Gradient color 1 (RGB). |
| `AppearanceSettings.BackgroundStyleSettings.gradientColor2` | string (colour) | `128 128 128` | Gradient color 2 (RGB). |
| `AppearanceSettings.BackgroundStyleSettings.solidOpacity` | integer | `100` | Solid color opacity (0-100). |
| `AppearanceSettings.BackgroundStyleSettings.gradientAngle` | integer | `50` | Gradient rotation angle (0-360). |
| `AppearanceSettings.BackgroundStyleSettings.gradientBalance` | integer | `50` | Gradient color balance (0-100). |
| `AppearanceSettings.BackgroundStyleSettings.acrylicTintOpacity` | integer | `50` | Acrylic tint opacity (0-100). |
| `AppearanceSettings.BackgroundStyleSettings.blurOpacity` | integer | `65` | Album art blur opacity (0-100). |
| `AppearanceSettings.BackgroundStyleSettings.blurRadius` | integer | `11` | Album art blur strength (1-50). |
| `AppearanceSettings.BackgroundStyleSettings.cornerRadius` | string (1 or 4 numbers) | `4` | Media player corner radius. Use one value for all corners or four values for each corner. |
| `AppearanceSettings.BackgroundStyleSettings.enablePlayerHoverEffect` | enum | `auto` | Player hover effect. Values: `auto` (Auto (theme changes automatically)); `black` (Dark taskbar style); `white` (Light taskbar style); `off` (Disable hover effect). |
| `AppearanceSettings.BackgroundStyleSettings.enableMediaButtonsHoverEffect` | enum | `auto` | Media buttons hover effect. Values as for `AppearanceSettings.BackgroundStyleSettings.enablePlayerHoverEffect`. |
| `AppearanceSettings.BackgroundStyleSettings.enableHoverAnimation` | boolean | `true` | Smooth hover animation. Animates hover and pressed backgrounds and borders. |

## Media Buttons Style

Key prefix: `AppearanceSettings.MediaButtonsStyleSettings`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `AppearanceSettings.MediaButtonsStyleSettings.iconStyle` | enum | `fluent_outline` | Icon style. Values: `fluent_outline` (Segoe Fluent Icons (Outline)); `fluent_filled` (Segoe Fluent Icons (Filled)); `mdl2_outline` (Segoe MDL2 Assets (Outline)); `mdl2_filled` (Segoe MDL2 Assets (Filled)). |
| `AppearanceSettings.MediaButtonsStyleSettings.buttonSpacing` | integer | `0` | Spacing between media buttons. |
| `AppearanceSettings.MediaButtonsStyleSettings.buttonIconSize` | integer | `12` | Button icon size. Clamped to 8 to 32. |
| `AppearanceSettings.MediaButtonsStyleSettings.buttonCornerRadius` | string (1 or 4 numbers) | `4` | Media buttons corner radius. Use one value for all corners or four values for each corner. |
| `AppearanceSettings.MediaButtonsStyleSettings.buttonColor` | string (colour) | `0 0 0$255 255 255` | Media buttons icons color (RGB). Use -1 -1 -1 for the Windows accent color, -2 -2 -2 for album art, or light$dark for themes. |
| `AppearanceSettings.MediaButtonsStyleSettings.buttonColorOpacity` | integer | `100` | Media buttons icons opacity (0-100). |

## Title Text Style

Key prefix: `AppearanceSettings.TitleTextStyleSettings`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `AppearanceSettings.TitleTextStyleSettings.titleColor` | string (colour) | `0 0 0$255 255 255` | Title color (RGB). Use -1 -1 -1 for the Windows accent color, -2 -2 -2 for album art, or light$dark for themes. |
| `AppearanceSettings.TitleTextStyleSettings.titleColorOpacity` | integer | `100` | Title opacity (0-100). |
| `AppearanceSettings.TitleTextStyleSettings.titleFont` | enum | `segoe_ui_variable` | Title font. See [Values of `titleFont`](#values-of-titlefont). |
| `AppearanceSettings.TitleTextStyleSettings.titleFontSize` | integer | `12` | Title font size. Clamped to 7 to 24. |
| `AppearanceSettings.TitleTextStyleSettings.titleFontFamily` | string | empty | Title font family (for Custom option). Enter an installed Windows font family name. |
| `AppearanceSettings.TitleTextStyleSettings.titleFontWeight` | enum | empty | Title font weight. See [Values of `titleFontWeight`](#values-of-titlefontweight). |
| `AppearanceSettings.TitleTextStyleSettings.titleFontStyle` | enum | empty | Title font style. Values: empty (Default); `Normal` (Normal); `Oblique` (Oblique); `Italic` (Italic). |
| `AppearanceSettings.TitleTextStyleSettings.titleCharacterSpacing` | integer | `0` | Title character spacing. Can be a positive or a negative number. |

## Artist Text Style

Key prefix: `AppearanceSettings.ArtistTextStyleSettings`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `AppearanceSettings.ArtistTextStyleSettings.artistColor` | string (colour) | `0 0 0$255 255 255` | Artist color (RGB). Use -1 -1 -1 for the Windows accent color, -2 -2 -2 for album art, or light$dark for themes. |
| `AppearanceSettings.ArtistTextStyleSettings.artistColorOpacity` | integer | `80` | Artist opacity (0-100). |
| `AppearanceSettings.ArtistTextStyleSettings.artistFont` | enum | `segoe_ui_variable` | Artist font. Values as for `AppearanceSettings.TitleTextStyleSettings.titleFont`. |
| `AppearanceSettings.ArtistTextStyleSettings.artistFontSize` | integer | `11` | Artist font size. Clamped to 7 to 24. |
| `AppearanceSettings.ArtistTextStyleSettings.artistFontFamily` | string | empty | Artist font family (for Custom option). Enter an installed Windows font family name. |
| `AppearanceSettings.ArtistTextStyleSettings.artistFontWeight` | enum | empty | Artist font weight. Values as for `AppearanceSettings.TitleTextStyleSettings.titleFontWeight`. |
| `AppearanceSettings.ArtistTextStyleSettings.artistFontStyle` | enum | empty | Artist font style. Values as for `AppearanceSettings.TitleTextStyleSettings.titleFontStyle`. |
| `AppearanceSettings.ArtistTextStyleSettings.artistCharacterSpacing` | integer | `0` | Artist character spacing. Can be a positive or a negative number. |

## Album Art Display

Key prefix: `AppearanceSettings.AlbumArtDisplaySettings`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `AppearanceSettings.AlbumArtDisplaySettings.albumArtEmptyBehavior` | enum | `show` | Album art behavior when no cover available. Values: `show` (Show area); `hide` (Hide area); `show_icon` (Show area with icon). |
| `AppearanceSettings.AlbumArtDisplaySettings.emptyIconGlyph` | string | `E189` | Icon glyph code (hex). Hex glyph code from the selected icon font. |
| `AppearanceSettings.AlbumArtDisplaySettings.emptyIconSize` | integer | `16` | Icon size. Clamped to 1 to 256. |
| `AppearanceSettings.AlbumArtDisplaySettings.emptyIconFont` | enum | `segoe_fluent` | Icon font style. Values: `segoe_fluent` (Segoe Fluent Icons); `segoe_mdl2` (Segoe MDL2 Assets). |
| `AppearanceSettings.AlbumArtDisplaySettings.emptyIconColor` | string (colour) | `140 140 140` | Icon color (RGB). Use -1 -1 -1 for the Windows accent color, -2 -2 -2 for album art, or light$dark for themes. |
| `AppearanceSettings.AlbumArtDisplaySettings.emptyIconOpacity` | integer | `100` | Icon opacity (0-100). |
| `AppearanceSettings.AlbumArtDisplaySettings.albumArtQuality` | enum | `medium` | Album art quality. Values: `low` (Low (faster, less memory)); `medium` (Medium (default)); `high` (High (best quality)). |
| `AppearanceSettings.AlbumArtDisplaySettings.showPauseOverlay` | boolean | `true` | Show pause icon overlay on album art when paused. |
| `AppearanceSettings.AlbumArtDisplaySettings.pauseOverlayIconSize` | integer | `16` | Pause icon size. Clamped to 1 to 256. |
| `AppearanceSettings.AlbumArtDisplaySettings.pauseOverlayOpacity` | integer | `60` | Pause overlay background opacity (0-100). |
| `AppearanceSettings.AlbumArtDisplaySettings.albumArtOpacity` | integer | `100` | Album art opacity (0-100). |
| `AppearanceSettings.AlbumArtDisplaySettings.albumArtCornerRadius` | string (1 or 4 numbers) | `4` | Album art corner radius. Use one value for all corners or four values for each corner. |
| `AppearanceSettings.AlbumArtDisplaySettings.showAppIcon` | boolean | `false` | Show media app icon overlay. |
| `AppearanceSettings.AlbumArtDisplaySettings.appIconCorner` | enum | `bottom_right` | App icon corner. Values: `top_left` (Top left); `top_right` (Top right); `bottom_left` (Bottom left); `bottom_right` (Bottom right). |
| `AppearanceSettings.AlbumArtDisplaySettings.appIconSize` | integer | `12` | App icon size. Clamped to 8 to 32. |

## Visualizer Style

Key prefix: `AppearanceSettings.VisualizerStyleSettings`.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `AppearanceSettings.VisualizerStyleSettings.vizColorMode` | enum | `solid` | Color mode. Values: `solid` (Solid); `dynamic_album` (Dynamic album color); `dynamic_gradient` (Dynamic gradient); `custom_gradient` (Custom gradient); `acrylic` (Acrylic). |
| `AppearanceSettings.VisualizerStyleSettings.vizColor` | string (colour) | `0 0 0$255 255 255` | Bar color (RGB). For Solid/Acrylic. Use -1 -1 -1 for accent, -2 -2 -2 for album art, or light$dark. |
| `AppearanceSettings.VisualizerStyleSettings.vizColor1` | string (colour) | `30 215 96` | Gradient color 1 (RGB). |
| `AppearanceSettings.VisualizerStyleSettings.vizColor2` | string (colour) | `0 180 255` | Gradient color 2 (RGB). |

## Value tables

### Values of titleFont

Key: `AppearanceSettings.TitleTextStyleSettings.titleFont`.

| Value | Label |
| :--- | :--- |
| `segoe_ui_variable` | Segoe UI Variable Display |
| `segoe_ui` | Segoe UI |
| `aptos` | Aptos |
| `calibri` | Calibri |
| `cambria` | Cambria |
| `candara` | Candara |
| `consolas` | Consolas |
| `corbel` | Corbel |
| `arial` | Arial |
| `trebuchet` | Trebuchet MS |
| `verdana` | Verdana |
| `tahoma` | Tahoma |
| `georgia` | Georgia |
| `times_new_roman` | Times New Roman |
| `custom` | Custom... |

### Values of titleFontWeight

Key: `AppearanceSettings.TitleTextStyleSettings.titleFontWeight`.

| Value | Label |
| :--- | :--- |
| empty | Default |
| `Thin` | Thin |
| `ExtraLight` | Extra light |
| `Light` | Light |
| `SemiLight` | Semi light |
| `Normal` | Normal |
| `Medium` | Medium |
| `SemiBold` | Semi bold |
| `Bold` | Bold |
| `ExtraBold` | Extra bold |
| `Black` | Black |
| `ExtraBlack` | Extra black |
