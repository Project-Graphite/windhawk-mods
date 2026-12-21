# Development

This page describes the repository layout, the metadata every mod must carry and the checks that run on pull requests.

## Repository layout

| Path | Purpose |
| :--- | :--- |
| `mods/<mod-id>/<mod-id>.wh.cpp` | A mod's source, including its Windhawk metadata, readme and (optionally) settings |
| `mods/<mod-id>/README.md` | The mod's readme |
| `mods/<mod-id>/docs/` | The mod's documentation |
| `docs/` | The documentation of the collection |
| `.images/` | Illustrations used by the top-level `README.md` |
| `.github/workflows/quality.yml` | The CI check |
| `.github/dependabot.yml` | Monthly updates of the GitHub Actions the workflow uses |
| `.github/CODEOWNERS` | Code ownership |
| `.clang-format` | C++ formatting (`BasedOnStyle: Chromium`, `IndentWidth: 4`) |

The folder name, the source file name and the mod's `@id` are identical.

## Mod metadata

A source file opens with a `// ==WindhawkMod==` block and closes it with `// ==/WindhawkMod==`.

| Field | Required by CI | Notes |
| :--- | :--- | :--- |
| `@id` | Yes | Must equal the file name without `.wh.cpp` |
| `@name` | Yes | |
| `@description` | Yes | |
| `@version` | Yes | |
| `@author` | Yes | |
| `@license` | Yes | |
| `@github`, `@homepage` | No | Used by every current mod |
| `@include` | No | `explorer.exe` in every mod |
| `@architecture` | No | `x86-64` in every mod |
| `@compilerOptions` | No | Linker libraries the mod needs |

A `// ==WindhawkModReadme==` block holds the readme shown on the **Details** tab. A mod with options can add a `// ==WindhawkModSettings==` block, which Windhawk shows as the **Settings** tab. TaskTune and LayoutKeys do this; StackSwitch keeps its settings in its own panel instead.

## CI check

The `quality` job in `.github/workflows/quality.yml` runs on every pull request and every push to `main`. It fails when:

- no mod is found under `mods/*/`;
- a source file name differs from its folder name;
- the mod folder has no `README.md`;
- the `==WindhawkMod==` markers are missing;
- `@id` does not match the file name;
- any required field above is missing or empty.

## Adding a mod

1. Create `mods/<mod-id>/` containing `<mod-id>.wh.cpp` and `README.md`.
2. Fill in the required metadata with `@id` equal to `<mod-id>`.
3. Open a pull request. The `quality` job validates the folder.
