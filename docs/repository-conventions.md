# Repository conventions

## Layout

```
mods/<mod-id>/
  <mod-id>.wh.cpp
  README.md
```

The folder name, the source file name and the mod's `@id` are identical. `.images/` holds the two illustrations used in the top-level README, and `.github/` holds the workflow and the Dependabot configuration.

## Metadata a mod must carry

Every `.wh.cpp` opens with a `// ==WindhawkMod==` block and closes it with `// ==/WindhawkMod==`. The CI check requires these fields:

| Field | Required |
| --- | --- |
| `@id` | yes, equal to the file name without `.wh.cpp` |
| `@name` | yes |
| `@description` | yes |
| `@version` | yes |
| `@author` | yes |
| `@license` | yes |

The current mods also declare `@github`, `@homepage`, `@include` (`explorer.exe`), `@architecture` (`x86-64`) and `@compilerOptions`. A `==WindhawkModReadme==` block holds the readme shown on the **Details** tab. A mod with options can add a `==WindhawkModSettings==` block, which Windhawk shows as the **Settings** tab (TaskTune does this).

## The quality check

The `quality` job in `.github/workflows/quality.yml` runs on every pull request and every push to `main`. It fails when a mod's source file name differs from its folder name, the folder has no `README.md`, the metadata markers are missing, `@id` does not match the file name, or any required field is empty.

Dependabot updates the GitHub Actions used by the workflow monthly.
