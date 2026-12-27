# Launching and closing

Launch starts the selected items top to bottom; Close shuts down the same selection in reverse order.

## Launch order

| Rule | Detail |
| :--- | :--- |
| Order | Items start in the order the panel lists them |
| Pause between items | 400 ms between every pair |
| **Wait before starting** | A per-item pause before that item. Choices: none, 1, 2, 3, 5, 10, 20, 30 seconds, or 1 minute |
| **Wait for this item to close** | The remaining items wait until this item's process closes |
| **Launch even when already running** | Off by default: a running item is skipped |
| **Cancel** | Stops after the current item |

With **Wait for this item to close**, the terminal window closes when the command finishes. Other terminal windows stay open. Use this option only for steps that finish, such as a migration. A long-running app blocks the next item.

Example: place Docker Desktop first and give the `docker compose up` item below it a 20 second wait, so the daemon is ready before compose runs.

## Closing

Close uses the Launch selection in reverse order. When StackSwitch sends a close request, it waits up to 15 seconds.

**Force close items still running** (`forceCloseAfterGrace`) terminates remaining processes. It is off by default because unsaved work can be lost.

When `confirmBeforeClose` is on (default), the panel asks "Close N running items?" before closing.

An item needs a process before it can be closed:

| Item | Process |
| :--- | :--- |
| VS Code items, and app items whose target is an `.exe` | Resolved automatically |
| App items that point at a shortcut, a document or a Store app ID | Need **Process to track**. Apps added with **+** usually have it filled in |
| Terminal and background commands | Need **Process to track**. A terminal running a dev server is usually `node.exe`, not the shell |
| Items started as administrator | Cannot be closed from a normal Explorer |
| A console window | Requires `forceCloseAfterGrace`. Save your work before closing |

## Window state

**Window** set to minimised, maximised or hidden applies as written for app, VS Code, File Explorer and URL items.

For terminal items, Windows hands every new console to the default terminal (Windows Terminal unless changed), and that host ignores the requested state. Minimised and maximised are therefore applied after the window appears, with two consequences:

- The item gets its own Windows Terminal window instead of joining the shared one, because minimising a shared window would minimise every tab.
- The state is applied a moment after launch, so the window may flicker into view first.

**Wait for this item to close** starts the shell directly because `wt.exe` exits after opening a tab. If Windows Terminal is the default, it may still open the shell and ignore the minimised or maximised state.

## Sign-in launch

`autoRunProfile` names a profile to launch after sign-in.

| Rule | Detail |
| :--- | :--- |
| Delay | 15 seconds before the profile launches |
| Window | Only within three minutes of Explorer starting, so editing settings never relaunches anything |
| Frequency | Once per day, so a later sign-in or a mod reload does not repeat it |
