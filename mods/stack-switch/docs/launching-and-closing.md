# Launching and closing

Launch starts the selected items top to bottom; Close shuts down the same selection in reverse order.

## Launch order

| Rule | Detail |
| :--- | :--- |
| Order | Items start in the order the panel lists them |
| Pause between items | 400 ms between every pair |
| **Wait before starting** | A per-item pause before that item. Choices: none, 1, 2, 3, 5, 10, 20, 30 seconds, or 1 minute |
| **Hold the launch until it exits** | The remaining items wait until this item's process closes |
| **Launch even when already running** | Off by default: a running item is skipped |
| **Cancel** | Stops after the current item |

A terminal item with **Hold the launch until it exits** closes its window when the command finishes, so the wait can end. Every other terminal item stays open. Use the hold option only for steps that finish, such as a migration: a normal app would stall the launch indefinitely.

Example: place Docker Desktop first and give the `docker compose up` item below it a 20 second wait, so the daemon is ready before compose runs.

## Closing

Close works on the same selection as Launch, in reverse order, so the first items in the list go down last. It asks each item's windows to close and waits up to 15 seconds. A process is terminated only when `forceCloseAfterGrace` is on, which is off by default because it loses unsaved work.

When `confirmBeforeClose` is on (default), the panel asks "Close N running items?" before closing.

An item needs a process before it can be closed:

| Item | Process |
| :--- | :--- |
| VS Code items, and app items whose target is an `.exe` | Resolved automatically |
| App items that point at a shortcut, a document or a Store app ID | Need **Process to track**. Apps added with **+** usually have it filled in |
| Terminal and background commands | Need **Process to track**. A terminal running a dev server is usually `node.exe`, not the shell |
| Items started as administrator | Cannot be closed from a normal Explorer |
| A console window | Has nothing to close politely and needs `forceCloseAfterGrace` |

## Window state

**Window** set to minimized, maximized or hidden applies as written for app, VS Code, File Explorer and URL items.

For terminal items, Windows hands every new console to the default terminal (Windows Terminal unless changed), and that host ignores the requested state. Minimized and maximized are therefore applied after the window appears, with two consequences:

- The item gets its own Windows Terminal window instead of joining the shared one, because minimizing a shared window would minimise every tab.
- The state is applied a moment after launch, so the window may flicker into view first.

**Hold the launch until it exits** also skips `wt.exe`, which exits as soon as it hands the tab over. The shell is started directly so the wait tracks the shell. It can still open in Windows Terminal when that is the default terminal, and minimized or maximized is then not applied.

## Sign-in launch

`autoRunProfile` names a profile to launch after sign-in.

| Rule | Detail |
| :--- | :--- |
| Delay | 15 seconds before the profile launches |
| Window | Only within three minutes of Explorer starting, so editing settings never relaunches anything |
| Frequency | Once per day, so a later sign-in or a mod reload does not repeat it |
