# LayoutKeys

LayoutKeys is a Windhawk mod that arranges windows into a layout on a chosen screen when a keyboard shortcut is pressed: side by side, stacked, in a grid, or around one large window.

Its configuration lives on the mod's Windhawk **Settings** tab. Every option is a dropdown or a switch except an app's name.

## Capabilities

- Any number of layouts, each on its own keyboard shortcut.
- Seven arrangements: automatic, stacked, side by side, grid, and one large window on the left, right or top.
- Screens chosen by role (under the mouse, the active window's, main, first tall, first wide) or by position from the left.
- Specific apps in specific slots, found by the name the Start menu shows.
- Apps that are not running, or hidden in the system tray, opened from the Start menu and placed when their window appears.
- Slots without an app filled with the most recently used windows on that screen.
- Optional minimizing of every other window on the screen.
- Placement by the visible window frame, so gaps stay even across screens with different scaling.

## At a glance

| Item | Value |
| :--- | :--- |
| Platform | Windows 11, x86-64 |
| Host process | `explorer.exe` |
| Runtime | Windhawk 1.7 or later |
| Language | C++ (single `.wh.cpp` source file) |
| Mod ID | `layout-keys` |
| Version | 1.0.0 |
| Licence | MIT |
| Storage | Windhawk's mod settings |
| Source | [`mods/layout-keys/layout-keys.wh.cpp`](https://github.com/Project-Graphite/windhawk-mods/blob/main/mods/layout-keys/layout-keys.wh.cpp) |

## Documentation

- [Installation](installation.md): requirements, compiling the mod in Windhawk, the default layouts and removal.
- [Layouts](layouts.md): the layout settings, screens, arrangements and how slots are sized.
- [Apps in a layout](apps.md): putting apps in slots, how windows are found and how apps are opened.
- [Troubleshooting](troubleshooting.md): symptoms, causes and resolutions.
