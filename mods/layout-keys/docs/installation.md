# Installation

LayoutKeys is installed by compiling its single source file inside Windhawk.

## Requirements

| Component | Requirement |
| :--- | :--- |
| Operating system | Windows 11 |
| Architecture | x86-64 (the mod declares `@architecture x86-64`) |
| Host | [Windhawk](https://windhawk.net/) 1.7 or later |
| Target process | `explorer.exe` (the mod declares `@include explorer.exe`) |

## Install

1. Install Windhawk.
2. Open Windhawk and choose **Explore**, then **Create a new mod**.
3. Copy the contents of `mods/layout-keys/layout-keys.wh.cpp` from the repository into the editor.
4. Select **Compile mod**.

## Verify

Open two or three windows on one screen, keep the mouse on that screen and press `Ctrl+Alt+Shift+3`. The windows are arranged in thirds: side by side on a wide screen, stacked on a tall one.

## Default layouts

| Name | Shortcut | Screen | Arrangement | Windows |
| :--- | :--- | :--- | :--- | :--- |
| Halves | `Ctrl+Alt+Shift+2` | Under the mouse | Automatic | 2 |
| Thirds | `Ctrl+Alt+Shift+3` | Under the mouse | Automatic | 3 |

Both take the most recently used windows on the screen. Neither puts a particular app anywhere until one is added under **Apps in this layout**.

## Update

Copy the new `layout-keys.wh.cpp` over the source in Windhawk's editor and select **Compile mod** again. Layouts are kept in the mod's Windhawk settings and survive updates.

## Remove

Removing the mod from Windhawk also removes its layouts. The shortcuts are released immediately.
