# Items

An item is one entry in the panel: something StackSwitch can launch and, where a process can be identified, close.

## Item types

| Type | Opens | Example target |
| :--- | :--- | :--- |
| App | An executable, document or shortcut | `C:\Program Files\Docker\Docker\Docker Desktop.exe` |
| VS Code | A folder or `.code-workspace` in VS Code | `C:\Git\my-project` |
| File Explorer | A folder window | `%USERPROFILE%\Downloads` |
| URL | A URL in the default browser | `http://localhost:3000` |
| Terminal | A command in a visible terminal | `npm run dev` |
| Background | A command with no window | `wsl --shutdown` |

Environment variables such as `%USERPROFILE%` and `%LOCALAPPDATA%` work anywhere a path is accepted.

### Command handling

| Shell | Handling |
| :--- | :--- |
| Windows PowerShell, PowerShell 7 | The command is passed base64-encoded, so semicolons, pipes, quotes and braces need no escaping |
| Command Prompt, Git Bash, WSL | The command is passed as text. A double quote inside a Git Bash or WSL command is escaped; the shell's own rules still apply |

New terminal commands use PowerShell 7 when it is installed.

## Item editor

The item editor opens from **Create**, from the pencil next to an app, or from **Edit...** in an item's menu. An empty **Name** is taken from the target (the site for a URL, the file or folder name, or the command). A URL typed without `https://` has it added.

| Section | Field | Description |
| :--- | :--- | :--- |
| What it opens | **Name** | The label in the panel |
| | **Type** | App, VS Code folder, File Explorer folder, URL, terminal command or background command. The fields below adjust to the type |
| | **Target** / **Folder** / **Address** / **Command** | What to open or run. The folder button browses for it |
| | **Arguments** | Extra arguments added after the target |
| | **Working folder** | Where the item starts. Empty uses the app's own folder, or the user folder for commands |
| | **Shell** | For commands: Windows PowerShell, PowerShell 7, Command Prompt, Git Bash or WSL |
| Organise | **Group** | The heading the item sits under. The arrow lists existing groups |
| | **On by default** | The toggle's starting state, and what the `All` chip resets it to |
| | **In profile ...** | One switch per profile |
| Launch | **Window** | Normal, minimised, maximised or hidden. See [Window state](launching-and-closing.md#window-state) |
| | **Wait before starting** | A pause before this item, from 1 second to 1 minute |
| | **Hold the launch until it exits** | The next item waits for this one to close |
| | **Launch even when already running** | Otherwise a running item is skipped |
| | **Run as administrator** | The item then cannot be closed from StackSwitch |
| Display and tracking | **Subtitle** | The second line under the name. Empty shows the target |
| | **Icon** | See [Icons](#icons) |
| | **Process to track** | The process behind the running dot and **Close**, such as `node.exe` |

## Groups

**Group** files an item under a heading. Clicking a heading collapses or expands it, and the state is remembered. Items with the same group name are always listed together, whenever they were added.

## Profiles

A profile is a named set of items. A name listed under **Profiles** on the Settings page appears as a chip at the top of the panel. An item joins a profile through the **Profiles** entry of its menu or the **In profile** switches in the item editor.

Clicking a chip turns on exactly the items carrying that name and turns off all others. The `All` chip resets every toggle to its **On by default** value. An item in profiles `daily` and `full` turns on for either chip and off for a chip such as `backend`.

## Ordering

Dragging an item moves it within its group; dragging a group heading moves the whole group. `Alt+Up` and `Alt+Down` move the highlighted item, and the item and heading menus have **Move up**, **Move down** and **Reset order**. **Reset order** returns to the order in which items were added.

Launch order follows the panel order.

## Icons

With **Icon** empty, an item uses its target's shell icon. **Icon** otherwise accepts:

| Form | Example |
| :--- | :--- |
| A Segoe Fluent Icons code point, four hex digits | `E768` |
| A single emoji | one emoji character |
| A full path to an `.exe` or `.ico` file | |
