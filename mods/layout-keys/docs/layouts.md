# Layouts

A layout is one entry under **Layouts** on the mod's Windhawk **Settings** tab. Pressing its shortcut arranges windows on its screen.

## Settings

| Setting | Key | Choices | Used when empty |
| :--- | :--- | :--- | :--- |
| **Name** | `name` | Any text, shown in the mod's log | `Layout 1`, `Layout 2`, … |
| **Shortcut keys** | `modifiers` | Ctrl + Alt + Shift, Ctrl + Alt, Ctrl + Shift, Alt + Shift, Win + Alt, Win + Ctrl, Win + Shift, Win + Ctrl + Alt, Win + Ctrl + Shift, Win + Alt + Shift, Ctrl, Alt, or none | Ctrl + Alt + Shift |
| **Shortcut key** | `key` | 0-9, A-Z, F1-F24, number pad 0-9, the arrows, Home, End, Page Up, Page Down, Insert, Delete, or no shortcut | No shortcut |
| **Screen** | `screen` | See [Screens](#screens) | The screen under the mouse |
| **Arrangement** | `arrangement` | See [Arrangements](#arrangements) | Automatic |
| **Number of windows** | `windows` | 1 to 9 | 2 |
| **Size of the large window** | `largeSize` | Half, 60%, two thirds or three quarters | 60% |
| **Space between windows** | `gap` | None (0 px), small (4 px), medium (8 px), large (16 px) | Medium |
| **Other windows on this screen** | `others` | Leave them where they are, or minimize them | Leave them |
| **Apps in this layout** | `apps` | See [Apps in a layout](apps.md) | Recent windows only |

Keys are the setting paths under `layouts[n]`, as they appear in Windhawk's YAML view.

Windhawk keeps a newly added layout only once one of its options has been changed. A layout with every option empty ends the list.

## Screens

| Choice | Screen used |
| :--- | :--- |
| The screen under the mouse | The screen holding the mouse pointer when the shortcut is pressed |
| The screen of the window you are using | The screen of the window in the foreground |
| The main screen | The primary display |
| The first tall (portrait) screen | The first screen, counted from the left, that is taller than it is wide |
| The first wide (landscape) screen | The first screen, counted from the left, that is at least as wide as it is tall |
| Screen 1 to 6 | The screens in order of their left edge, then their top edge |

A layout whose screen is not connected does nothing. Windows are placed inside the screen's work area, so the taskbar stays clear.

## Arrangements

Slots are numbered in reading order: top to bottom, then left to right.

| Arrangement | Slots |
| :--- | :--- |
| Automatic | Stacked on a screen taller than it is wide, side by side otherwise |
| Stacked | Equal rows, top to bottom |
| Side by side | Equal columns, left to right |
| Grid | As many columns as the square root of the window count, rounded up, and as many rows as needed. A shorter last row stretches its windows across the full width |
| One large window on the left | Slot 1 on the left; the others stacked on the right |
| One large window on the right | Slot 1 on the right; the others stacked on the left |
| One large window on top | Slot 1 on top; the others side by side below |

**Size of the large window** sets slot 1's share of the space, after one gap is taken out.

## How slots are filled

When the shortcut is pressed:

1. Each app under **Apps in this layout** takes its slot, if its window is found.
2. An app whose window is not found, and whose **Open it when it isn't running** switch is on, is opened, and its slot is held for it.
3. The remaining slots take the most recently used windows on the layout's screen that are not minimized, most recent first.
4. Slots left empty are dropped, and the arrangement is drawn for the slots that remain. In a layout with a large window, the first remaining slot is the large one.
5. With **Minimize them**, every other window on the screen is minimized.

Pressing a shortcut again re-arranges the screen and stops waiting for any app the previous press opened.

## Windows that are arranged

A window is arranged when it is visible on the current virtual desktop, can be resized, and is not a tool window or a window owned by another window. Dialogs, pop-ups and splash screens are therefore skipped. A minimized or maximized window that an app slot takes is restored first.
