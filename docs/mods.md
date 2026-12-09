# Mods

The collection contains two mods, each in its own folder under `mods/`.

| Mod | ID | Version | Source | Documentation |
| :--- | :--- | :--- | :--- | :--- |
| StackSwitch | `stack-switch` | 2.3.1 | [`mods/stack-switch/stack-switch.wh.cpp`](https://github.com/Project-Graphite/windhawk-mods/blob/main/mods/stack-switch/stack-switch.wh.cpp) | [StackSwitch documentation](https://project-graphite.com/projects/stack-switch/docs) |
| TaskTune | `tasktune` | 2.4.0 | [`mods/tasktune/tasktune.wh.cpp`](https://github.com/Project-Graphite/windhawk-mods/blob/main/mods/tasktune/tasktune.wh.cpp) | [TaskTune documentation](https://project-graphite.com/projects/tasktune/docs) |

## Comparison

| Aspect | StackSwitch | TaskTune |
| :--- | :--- | :--- |
| Adds | A taskbar button that opens a launcher panel | Media information and controls in the taskbar |
| Starts and stops | Apps, folders, VS Code workspaces, URLs and terminal commands | Nothing: it controls media apps that are already running |
| Configuration | In its own panel, stored in Windhawk's per-mod storage | Windhawk's **Settings** tab (a `==WindhawkModSettings==` block) |
| Target process | `explorer.exe` | `explorer.exe` |
| Architecture | x86-64 | x86-64 |
| Licence | MIT | MIT |
