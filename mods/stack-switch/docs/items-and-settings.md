# Items and settings

## Item types

| Type | What it opens | Example target |
| --- | --- | --- |
| App | An executable, document or shortcut | `C:\Program Files\Docker\Docker\Docker Desktop.exe` |
| VS Code | A folder or `.code-workspace` in VS Code | `C:\Git\my-project` |
| File Explorer | A folder window | `%USERPROFILE%\Downloads` |
| URL | A URL in the default browser | `http://localhost:3000` |
| Terminal | A command in a visible terminal | `npm run dev` |
| Background | A command with no window | `wsl --shutdown` |

Environment variables such as `%USERPROFILE%` work anywhere a path is accepted. Apps added with **+** are saved by Start menu ID, so they keep working when the app moves to a new version folder.

## The item editor

Open it from **Create**, the pencil next to an app, or **Edit...** on an item's right-click menu.

| Field | Meaning |
| --- | --- |
| Name | The label in the panel. Empty takes it from the target |
| Type, Target, Arguments, Working folder | What to run and where |
| Shell | For commands: Windows PowerShell, PowerShell 7, Command Prompt, Git Bash or WSL |
| Group | The heading the item sits under |
| On by default | The toggle's starting state, and what `All` resets it to |
| In profile ... | One switch per profile |
| Window | Normal, minimised, maximised or hidden |
| Wait before starting | A pause before this item, 1 second to 1 minute |
| Hold the launch until it exits | The next item waits for this one to close |
| Launch even when already running | Otherwise a running item is skipped |
| Run as administrator | The item then cannot be closed again from StackSwitch |
| Subtitle, Icon | The second line, and a Segoe Fluent Icons code, an emoji or an `.exe` / `.ico` file |
| Process to track | The process behind the running dot and **Close**, such as `node.exe` |

## Profiles

List a name under **Profiles** on the Settings page and it appears as a chip. Tick it for an item from the item's right-click menu or its **In profile** switch. Clicking a chip turns on exactly the items carrying that name and turns off everything else.

## Launch and close order

Items launch in the order they are listed, with a 400 ms pause between each pair. Dragging an item, or `Alt+Up` / `Alt+Down`, changes the order. Close uses the same selection in reverse. It asks each item's windows to close, waits up to 15 seconds and terminates a process only when **Force close** is on.

An item needs a process before it can be closed. VS Code items and app items that target an `.exe` resolve one on their own. Others need **Process to track**.

## Panel settings

The gear opens the Settings page: title, profiles, compact rows, button position, button style, hotkey, tray icon, secondary taskbars, the two close options (confirm before close and force close after the grace period) and the profile to launch at sign-in.

Button positions: taskbar left edge, centre, right edge, left or right of the tray, and left or right of the task buttons. The hotkey defaults to `Ctrl+Alt+S`.

Everything, including items, toggles, order, collapsed groups and the active profile, is stored in Windhawk's storage for the mod. It survives restarts and updates and is removed only when the mod is removed from Windhawk.
