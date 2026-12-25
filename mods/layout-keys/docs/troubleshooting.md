# Troubleshooting

This page lists problems that follow from LayoutKeys' documented behaviour. The mod writes its messages to Windhawk's log when logging is enabled for it.

| Symptom | Cause | Resolution |
| :--- | :--- | :--- |
| The shortcut does nothing | **Shortcut key** is set to no shortcut, or the layout's screen is not connected | Choose a key, or a screen that is connected |
| The shortcut does nothing, and the log says another program uses it | Another program registered the same shortcut first | Choose different **Shortcut keys** or **Shortcut key** |
| A layout added on the Settings tab is missing | Windhawk does not keep a new layout until one of its options is changed | Change any option in the layout, then save |
| An app entry is ignored | **App name** is empty, or **Slot** is above **Number of windows** | Fill in the name, or raise **Number of windows** |
| The wrong app is placed in a slot | Another program's file description or window title also matches **App name** | Use the app's full Start menu name. A program file name such as `notepad.exe` matches only that program, but cannot open it from the Start menu |
| A slot stays empty and the others grow | Nothing could fill it: the app was not found and is not opened, or the screen has fewer recent windows than slots | Turn on **Open it when it isn't running**, or lower **Number of windows** |
| The app opens but is not placed | Its window took longer than 20 seconds to appear | Press the shortcut again once the app has started |
| The log says `no Start menu app is called '<name>'` | **App name** does not match any Start menu entry | Use the name exactly as the Start menu shows it |
| A window keeps a larger size than its slot | The app has a minimum window size | Use fewer windows on that screen, or a larger slot for that app |
| A window is not moved | It cannot be resized, it belongs to an app running as administrator, or the app is not responding | Arrange it by hand |
| A dialog or pop-up is not arranged | Owned windows, tool windows and windows that cannot be resized are skipped by design | None needed |
| A window on another virtual desktop is not arranged | Windows on other desktops are hidden from the current one | Switch to that desktop and press the shortcut there |
