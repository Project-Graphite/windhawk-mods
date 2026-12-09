# Audio app settings

The audio app settings control how TaskTune shows apps that play sound without publishing media metadata, which processes it ignores and how volume changes are applied. Keys sit under the `AudioAppSettings` group.

| Key | Type | Default | Description |
| :--- | :--- | :--- | :--- |
| `AudioAppSettings.enableAudioApps` | boolean | `true` | Show apps that play sound without media info. Shows the active audio app when no media session exists. |
| `AudioAppSettings.audioAppsRequireSound` | boolean | `true` | Only while the app is actually making sound. Excludes silent apps with open audio streams. |
| `AudioAppSettings.audioAppSubtitle` | string | `Playing audio` | Second line for these apps. Supports %app% and %volume%. Leave blank for automatic detection. |
| `AudioAppSettings.audioAppShowIcon` | boolean | `true` | Use the app icon as the album art. |
| `AudioAppSettings.audioAppIgnore` | string | `explorer;SystemSettings;ShellExperienceHost;TextInputHost;ApplicationFrameHost` | Never show these processes (separate with ; ). |
| `AudioAppSettings.volumeStep` | integer | `4` | Volume step per scroll notch (%). Clamped to 1 to 50. |
| `AudioAppSettings.showVolumeInMenu` | boolean | `true` | Show an app volume slider in the player menu. Controls the shown app, not system volume. |
