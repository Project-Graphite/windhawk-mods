# Windhawk Mods

Windhawk Mods is a collection of Windhawk mods for the Windows 11 taskbar and desktop, each delivered as a single `.wh.cpp` source file that is compiled inside Windhawk.

## Capabilities

- StackSwitch: a taskbar launcher that starts and stops a working set.
- TaskTune: a taskbar media player with per-app volume.
- LayoutKeys: hotkeys that arrange windows into layouts on any monitor.
- One folder per mod, with the source file and a README.
- A CI check that validates each mod's Windhawk metadata.

## At a glance

| Item | Value |
| :--- | :--- |
| Platform | Windows 11, x86-64 |
| Host | [Windhawk](https://windhawk.net/) |
| Target process | `explorer.exe` |
| Language | C++ |
| Licence | MIT |
| Source | [Project-Graphite/windhawk-mods](https://github.com/Project-Graphite/windhawk-mods) |

## Documentation

- [Mods](mods.md): the mods in the collection and where each one is documented.
- [Installation](installation.md): requirements, installing, updating and removing a mod.
- [Development](development.md): repository layout, required metadata and the CI check.

Each mod has its own documentation site: [StackSwitch](https://project-graphite.com/projects/stack-switch/docs), [TaskTune](https://project-graphite.com/projects/tasktune/docs) and [LayoutKeys](https://github.com/Project-Graphite/windhawk-mods/tree/main/mods/layout-keys/docs).
