# Configuration

StackSwitch is configured from the panel's Settings page, not from the Windhawk settings page.

The gear in the panel opens the Settings page. Edits apply when **Save** is pressed; **Cancel**, `Esc` or the cross in the corner leaves without saving.

## Panel settings

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `panelTitle` | string | `Workspace` | **Title**. The label on the taskbar button and the panel. An empty value is stored as `Workspace` |
| `profiles` | list of strings | empty | **Profiles**. Comma-separated names, such as `daily, full`. Each name becomes a chip |
| `compactRows` | boolean | `false` | **Compact rows**. Drops the subtitle line and fits about a third more items |
| `buttonPosition` | enum | `beforeTray` | **Position**. Where the taskbar button sits. See [Button placement](panel.md#button-placement) |
| `buttonStyle` | enum | `glyphLabel` | **Style**. `glyph` (Icon only), `glyphLabel` (Icon and label), `label` (Label only) |
| `hotkey` | string | `Ctrl+Alt+S` | **Hotkey**. A global shortcut that opens the panel. An empty value disables it |
| `showTrayIcon` | boolean | `false` | **Also show a tray icon** |
| `showOnSecondaryTaskbars` | boolean | `false` | **Show on secondary taskbars** |
| `confirmBeforeClose` | boolean | `true` | **Confirm before closing** |
| `forceCloseAfterGrace` | boolean | `false` | **Force close if it will not shut down**. Terminates a process that is still running 15 seconds after its windows were asked to close |
| `autoRunProfile` | string | empty (**None**) | **Profile to launch**. A profile launched after sign-in. See [Sign-in launch](launching-and-closing.md#sign-in-launch) |

Invalid `buttonPosition` and `buttonStyle` values fall back to their defaults.

### Hotkey format

The hotkey is a list of parts joined with `+`.

| Part | Accepted values |
| :--- | :--- |
| Modifier | `Ctrl` (or `Control`), `Alt`, `Shift`, `Win` |
| Key | A single character, or `F1` to `F24` |

At least one modifier and one key are required, for example `Ctrl+Alt+S`. Otherwise no hotkey is registered.

## Stored values

All state is kept in Windhawk's storage for the mod. It survives restarts, Explorer restarts and mod updates.

| Value | Content |
| :--- | :--- |
| The keys in [Panel settings](#panel-settings) | The settings above |
| `panelItemCount`, `panelItem<N>` | The item list, one entry per item |
| `itemOrder` | The item order, when it differs from the order added |
| One value per item and per group | The item's toggle state and a group's collapsed state |
| `activeProfile` | The profile last selected with a chip |
| `lastAutoRun` | The day the sign-in launch last ran |
| `configVersion` | Marks that settings from older versions have been imported |

## Migration from the Windhawk settings page

Earlier versions kept settings and items on the Windhawk settings page. On first run of this version, those values are copied into the panel's storage once (`configVersion` records that it happened).
