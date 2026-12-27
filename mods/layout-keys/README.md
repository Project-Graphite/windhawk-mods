# LayoutKeys

![LayoutKeys: one shortcut puts two windows side by side on a wide screen, another stacks Notepad, File Explorer and Calculator on a tall one](../../.images/layout-keys.svg)

I keep the apps I only glance at on a tall second screen. One shortcut puts them all in their places there, and opens
the ones that aren't running.

Press a shortcut and LayoutKeys arranges the windows on a screen: side by side, stacked, in a grid, or around one large
window. Make as many layouts as you like, each with its own shortcut, screen and arrangement, and choose which apps go
where. Everything is picked from dropdowns on Windhawk's **Settings** tab; the only thing you type is an app's name.

## Features

- Any number of layouts, each on its own keyboard shortcut
- Seven arrangements: automatic, stacked, side by side, grid, and one large window on the left,
  right or top
- Any screen: the one under the mouse, the one you are working on, the main screen, the first tall
  or wide screen, or a numbered screen counted from the left
- Specific apps in specific slots, found by the name the Start menu shows
- Apps that are not running, or are hidden in the system tray, are opened and placed as soon as
  their window appears
- Slots without an app take the windows you used most recently on that screen
- Optionally minimizes everything else on the screen
- Even spacing on screens with different scaling

## Requirements

- Windows 11 on x86-64
- [Windhawk](https://windhawk.net/) 1.7 or later

## Install

1. Install [Windhawk](https://windhawk.net/).
2. Open Windhawk and choose **Explore** → **Create a new mod**.
3. Copy [`layout-keys.wh.cpp`](layout-keys.wh.cpp) into the editor.
4. Select **Compile mod**.

## Ready to use

| Shortcut | What it does |
| --- | --- |
| `Ctrl+Alt+Shift+2` | Arranges the two most recent windows on the screen under the mouse into halves |
| `Ctrl+Alt+Shift+3` | Arranges the three most recent windows on that screen into thirds |

On a wide screen they sit side by side; on a tall screen they are stacked.

## Settings

Each layout:

| Setting | Choices |
| --- | --- |
| **Name** | Optional, to tell layouts apart |
| **Modifier keys** | The keys held down: Ctrl + Alt + Shift, Win + Alt and others, or none |
| **Shortcut key** | A letter, digit, F1-F24, number pad key, arrow or editing key, or no shortcut |
| **Screen** | Under the mouse, the active window's, main, first tall, first wide, or screen 1-6 from the left |
| **Arrangement** | Automatic, stacked, side by side, grid, or one large window left, right or on top |
| **Number of windows** | 1 to 9 |
| **Size of the large window** | Half, 60%, two thirds or three quarters of the screen |
| **Space between windows** | None, small, medium or large |
| **Other windows on this screen** | Leave them, or minimize them |
| **Apps in this layout** | Optional list of apps for particular slots |

Each app in **Apps in this layout**:

| Setting | Choices |
| --- | --- |
| **Slot** | 1 to 9, numbered top to bottom and left to right; slot 1 is the large window |
| **Window** | The app named below, or the window you are using right now |
| **App name** | The name the Start menu shows, such as `Notepad`. Empty skips the item |
| **Open app if needed** | Starts the app from the Start menu and places its window |

A slot with nothing to fill it is left out, and the other windows share its space.

## Example: a reference screen

On a tall second screen, a notes app on top, a file window in the middle and a calculator at the bottom:

| Setting | Choice |
| --- | --- |
| Screen | The first tall (portrait) screen |
| Arrangement | Automatic |
| Number of windows | 3 |
| Apps | Slot 1 `Notepad`, slot 2 `File Explorer`, slot 3 `Calculator`, each opened when not running |

A second layout on the same screen, with **Number of windows** set to 2 and **Other windows on this screen** set to
**Minimize them**, gives a two-window view of whatever was used last there.

## Good to know

- Windhawk keeps a new layout or app only once one of its options has been changed, so choose
  something in it before saving.
- A shortcut another program already uses does not work; pick another one.
- Windows that cannot be resized, apps running as administrator and apps that are not responding
  are left where they are. An app with a minimum size keeps it, even in a smaller slot.
