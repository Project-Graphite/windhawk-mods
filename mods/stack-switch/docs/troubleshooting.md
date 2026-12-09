# Troubleshooting

This page lists problems that follow from StackSwitch's documented behaviour.

| Symptom | Cause | Resolution |
| :--- | :--- | :--- |
| **Close** does nothing for an item | The item has no process to identify | Set **Process to track** in the item editor, such as `node.exe` for a dev server |
| An item cannot be closed | It was started with **Run as administrator**, and Explorer is not elevated | Close it manually |
| A console window stays open after **Close** | A console has nothing to close politely | Turn on **Force close if it will not shut down** |
| Processes stay running after **Close** | `forceCloseAfterGrace` is off and the item did not close within 15 seconds | Turn on **Force close if it will not shut down**, accepting that unsaved work is lost |
| An item is skipped on **Launch** | It is already running and **Launch even when already running** is off | Turn the option on for that item |
| The launch stalls on one item | **Hold the launch until it exits** is on for an app that does not exit | Turn the option off, or use it only for steps that finish |
| A terminal item ignores the minimized or maximized state at first | The default terminal host ignores the requested state; StackSwitch applies it after the window appears | Expect a brief flicker; the item gets its own Windows Terminal window |
| Minimized or maximized is not applied to a terminal item with **Hold the launch until it exits** | The shell is started directly and may still open in Windows Terminal | The state is not applied in this combination. See [Window state](launching-and-closing.md#window-state) |
| The hotkey does nothing | The `hotkey` value has no modifier or no key, or it is empty | Set a value such as `Ctrl+Alt+S` |
| Button is at the nearest edge, not beside the tray or task buttons | The taskbar layout was not reported by Windows | Choose `left`, `center` or `right` explicitly |
| The sign-in profile did not launch | The profile launches only within three minutes of Explorer starting, and once per day | Launch the profile from the panel |
| Item added from a Store app cannot be closed | The app was not running when it was added, so no process was recorded | Set **Process to track** |
