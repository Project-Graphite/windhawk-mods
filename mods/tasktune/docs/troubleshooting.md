# Troubleshooting

This page lists problems that follow from TaskTune's documented behaviour and settings.

| Symptom | Cause | Resolution |
| :--- | :--- | :--- |
| The player is not visible | `BehaviorSettings.hideWhenNoMedia` is on (default) and nothing is playing | Start playback, or turn the setting off |
| The player disappears while a game or video is full-screen | `BehaviorSettings.hideFullscreen` is on (default) | Turn the setting off |
| The player disappears after playback is paused | `BehaviorSettings.idleHideSeconds` is greater than 0 | Set it to `0` to disable auto-hide |
| A media app is not shown | The app is listed in `BehaviorSettings.ignoredProcesses` | Remove it from the list |
| An app that plays sound is not shown | `AudioAppSettings.enableAudioApps` is off, the app is in `AudioAppSettings.audioAppIgnore`, or `audioAppsRequireSound` is on and the app is silent | Adjust those settings |
| A button is greyed out | The media app does not support that command and `MainSettings.MediaButtonsSettings.hideUnsupportedButtons` is off | Turn the setting on to hide unsupported buttons |
| **Open media app** does nothing when idle | `BehaviorSettings.launchAppCommand` is empty | Set a URI, executable, full path or `shell:AppsFolder` ID |
| **Open media app** starts Spotify | `BehaviorSettings.launchAppCommand` has its default value `spotify:` | Replace it with another target |
| The visualizer is not drawn | `MainSettings.VisualizerFunctionsSettings.vizEnabled` is off (default), or `emptyStateHideVisualizer` hides it while idle, or `vizBarSize` has width `0` | Enable the visualizer and check those settings |
| A layout change conflicts with another taskbar customisation | TaskTune runs inside `explorer.exe` alongside other mods | Disable TaskTune in Windhawk, restart Explorer, then change settings |
