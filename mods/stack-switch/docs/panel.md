# The panel

The panel is the launcher window opened by the StackSwitch taskbar button; it lists the items, their toggles and the Launch and Close controls.

## Opening the panel

| Method | Detail |
| :--- | :--- |
| Taskbar button | Left or right click opens and closes the panel |
| Hotkey | `Ctrl+Alt+S` by default, set with `hotkey` in [Configuration](configuration.md) |
| Tray icon | Optional, enabled with `showTrayIcon` |

## Parts of the panel

| Part | Behaviour |
| :--- | :--- |
| Taskbar button | Label is the `panelTitle` setting. `buttonStyle` selects icon, label or both. `buttonPosition` selects where it sits |
| Gear (top right) | Opens the Settings page. On the Settings, Add and editor pages it becomes a cross that returns to the list |
| Profile chips | One click turns on exactly the items carrying that profile name and turns off everything else. `All` resets every toggle to its **On by default** value |
| Search box | Filters on name, group, subtitle and target as you type. The small x clears it |
| Group heading | Click to collapse or expand (remembered). The word on the right toggles every item in the group: if any item is off it turns all on, otherwise it turns all off |
| Item name | Launches that one item immediately, whatever its toggle says |
| Item toggle | Includes or excludes the item from **Launch** and **Close**. The state survives reboots |
| Green dot | The item's process is running |
| Footer icons | Left to right: select all, select none, refresh the running dots, **+** (add an item) |
| **Close N** | Closes the selected items that are running, in reverse order. N is the number running |
| **Launch N** | Launches every selected item, top to bottom. N is the number selected |
| **Cancel** | Replaces both buttons during a run and stops after the current item |

Items with the same group name are always listed together under one heading.

## Adding items

**+** opens the Add page, which has three parts:

| Part | Contents |
| :--- | :--- |
| **Create** | Starts a new item of a given kind: an app, file or shortcut, a File Explorer folder, a VS Code folder, a website, a terminal command or a background command. File and folder entries ask for the path first |
| **Running now** | Apps with a window open |
| **All apps** | Every app in the Start menu |

Typing searches all three. Clicking an app adds it immediately. The pencil next to an app opens it in the item editor first. `Up`, `Down` and `Enter` work as well, and `Ctrl+Enter` opens the highlighted app in the editor.

Apps are saved by Start menu ID rather than file path, so an item keeps working when the app updates or moves to a new version folder. The process to track is filled in as well, for a Store app only when it was running at the time.

## Item menu

Right-click an item. Entries with an arrow open in place; the top row returns.

| Entry | Action |
| :--- | :--- |
| **Launch now** / **Close now** | Starts or closes only this item |
| **Turn on** / **Turn off** | Same as the toggle |
| **Type** | Changes how the target is read, for example a folder from File Explorer to VS Code |
| **Group** | Moves the item to an existing group, out of any group, or to **New group...** |
| **Profiles** | Ticks or unticks the item for each profile |
| **Move up** / **Move down** / **Reset order** | Reorders the item |
| **Show in File Explorer** / **Copy target** | For app, VS Code and folder items |
| **Edit...** | Opens the item editor |
| **Duplicate** | Adds a copy directly below |
| **Remove** | Deletes the item after asking |

Changing an item from this menu keeps its toggle and its place in the order. Group headings have a right-click menu with collapse, toggle all, move up, move down and reset order.

## Keyboard

| Key | Action |
| :--- | :--- |
| Any character | Filters the list |
| `Backspace` | Corrects the filter |
| `Esc` | Clears the filter, then closes the panel |
| `Up` / `Down` | Moves the highlight |
| `Home` / `End` | First / last item |
| `Page Up` / `Page Down` | Scrolls |
| `Enter` | Launches the highlighted item |
| `Space` | Toggles the highlighted item |
| `Ctrl+Enter` | Launches the whole selection |
| `Ctrl+A` / `Ctrl+D` | Select all / select none |
| `Alt+Up` / `Alt+Down` | Moves the highlighted item |

In a right-click menu, `Up` and `Down` move, `Enter` or `Right` picks or opens, and `Left` or `Esc` steps back. In text fields, `Tab` moves to the next field, `Enter` saves and `Esc` steps back.

## Button placement

`buttonPosition` selects what the taskbar button anchors to.

| Value | Label | Anchors to |
| :--- | :--- | :--- |
| `left` | Taskbar left edge | The far left |
| `center` | Taskbar centre | The middle of the taskbar |
| `right` | Taskbar right edge | The far right |
| `beforeTray` | Left of the tray | Just before the clock and tray icons (default) |
| `afterTray` | Right of the tray | Just inside the tray area |
| `beforeTaskList` | Left of the task buttons | Just before the pinned and running icons |
| `afterTaskList` | Right of the task buttons | Just after them |

The tray and task button anchors read the taskbar's own layout. If a future Windows build stops reporting it, they fall back to the nearest edge.

## Appearance

The panel uses a dark theme with the Project Graphite colours and a light variant, chosen from the Windows app theme. Text is Segoe UI at 13 px with a blue accent. `compactRows` drops the subtitle line.
