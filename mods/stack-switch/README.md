# StackSwitch

![StackSwitch: a taskbar button that opens a panel with a list of apps to start or close together](../../.images/stack-switch.svg)

One button on my taskbar opens a list of everything I need for work, and one more click starts it all. It closes the
same way, in reverse order.

Tick the items you need, choose **Launch**, and StackSwitch opens them one after another. It handles applications,
folders, web pages, Visual Studio Code workspaces and commands, in a terminal or out of sight. It remembers what you
ticked, so the things you only need sometimes stay off until you want them.

## Features

- Groups under collapsible headings
- Named profiles that change the full selection in one action
- Per-item delays, a global launch stagger and wait-for-exit behavior
- Graceful reverse-order shutdown with an optional force close
- Optional profile launch after signing in
- Seven taskbar placements, a global hotkey and an optional tray icon
- Dark and light panel themes that follow the Windows app theme

The button uses a layered child window of the taskbar rather than XAML injection, avoiding fragile Windows symbol resolution. The complete settings reference is embedded in the source and appears on Windhawk's **Details** tab after installation.

## Install

1. Install [Windhawk](https://windhawk.net/).
2. Open Windhawk and choose **Explore** → **Create a new mod**.
3. Copy [`stack-switch.wh.cpp`](stack-switch.wh.cpp) into the editor.
4. Select **Compile mod**.
