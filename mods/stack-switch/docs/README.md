# StackSwitch

StackSwitch is a Windhawk mod that adds a taskbar button which starts and stops a working set of apps, folders, VS Code workspaces, URLs and terminal commands in one action.

Its configuration lives in its own panel. The mod has no Windhawk settings page.

## Capabilities

- Six item types: app, VS Code, File Explorer, URL, terminal command and background command.
- Per-item toggles that persist across restarts, so optional items stay off until needed.
- Groups under collapsible headings and named profiles that change the whole selection in one click.
- Per-item delays, a fixed 400 ms pause between items and a wait-for-exit option.
- Reverse-order close, with an optional force close.
- An optional profile launch at sign-in.
- Seven taskbar button placements, a global hotkey and an optional tray icon.
- Dark and light panel themes that follow the Windows app theme.

## At a glance

| Item | Value |
| :--- | :--- |
| Platform | Windows 11, x86-64 |
| Host process | `explorer.exe` |
| Runtime | Windhawk |
| Language | C++ (single `.wh.cpp` source file) |
| Mod ID | `stack-switch` |
| Version | 2.3.1 |
| Licence | MIT |
| Storage | Windhawk's per-mod storage |
| Source | [`mods/stack-switch/stack-switch.wh.cpp`](https://github.com/Project-Graphite/windhawk-mods/blob/main/mods/stack-switch/stack-switch.wh.cpp) |

The taskbar button is a layered child window of the taskbar, not an injected XAML element.

## Documentation

- [Installation](installation.md): requirements, compiling the mod in Windhawk, first launch and removal.
- [The panel](panel.md): the taskbar button, panel controls, item menu, keyboard shortcuts and button placement.
- [Items](items.md): item types, the item editor, groups, profiles, ordering and icons.
- [Launching and closing](launching-and-closing.md): launch order, delays, closing rules, window state and sign-in launch.
- [Configuration](configuration.md): the panel settings reference and the values the mod stores.
- [Troubleshooting](troubleshooting.md): symptoms, causes and resolutions.
