# Apps in a layout

**Apps in this layout** puts particular apps in particular slots. Slots without an entry take the most recently used windows on the layout's screen.

## Settings

| Setting | Key | Choices | Used when empty |
| :--- | :--- | :--- | :--- |
| **Slot** | `slot` | Slot 1 to 9 | The entry's position in the list |
| **Window** | `kind` | The app named below, or the window you are using right now | The app named below |
| **App name** | `name` | The name the Start menu shows, such as `Notepad` | The entry is skipped |
| **Open app if needed** | `open` | On or off | Off |

Keys are the setting paths under `layouts[n].apps[m]`.

An entry for a slot beyond **Number of windows**, or for a slot an earlier entry already filled, is skipped.

## The window you are using

**The window you are using right now** takes the foreground window, wherever it is, and moves it into the slot. It suits a layout that gathers the current window and its neighbours on another screen.

## How an app's window is found

A window belongs to the named app when any of these hold, ignoring case:

| Test | Example: `Notepad` matches |
| :--- | :--- |
| The program file is the name, with or without `.exe` | `notepad.exe` |
| The program's file description contains the name | A program described as `Notepad` |
| The window title is the name | A window titled `Notepad` |
| The window title ends with ` - ` and the name | `notes.txt - Notepad` |

The title tests cover apps hosted by another program, such as Store apps shown by `ApplicationFrameHost.exe`. When an app has several windows, the most recently used one is taken.

## Opening an app

Enable **Open app if needed** to launch an app from the Start menu when LayoutKeys cannot find its window.

1. LayoutKeys looks for an exact match for **App name** in the Start menu. If none exists, it uses the first entry containing that name.
2. That entry is opened as if it had been clicked.
3. The slot is held, and the app's window is placed as soon as it appears. LayoutKeys waits up to 20 seconds.
4. For the next 1.5 seconds, LayoutKeys repositions the window if the app moves or replaces it, for example after a splash screen.

An app running in the background with no window, such as one closed to the system tray, is not found. Opening it from the Start menu brings its window back, which is then placed.

If no Start menu entry matches, the slot is dropped and the mod's log names the app.
