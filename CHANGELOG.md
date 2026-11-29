# Changelog

**English** | [日本語](CHANGELOG.ja.md)

Changes to PRI Resonance Suppressor. The newest version is at the top.

## 1.1.0 (2026-11-29)

### Changed

- **Every setting is now saved with the DAW project.**
  - These settings-screen items are now saved with the project, like the knobs and switches on the panel:
    - THEME
    - DISPLAY RATE
    - FALL SPEED, PEAK HOLD, RANGE, LINES and LINE GLOW
  - Each instance keeps its own settings. Changing them in another project or another application no longer affects a saved project.
  - A newly inserted instance starts with the default settings.
  - DAW presets also include these settings and the window size.
- **Δ LISTEN is restored as saved.** It used to turn off whenever a project was loaded.

### Fixed

- The plug-in now tells the DAW that the project has changed when you change the window size or a display setting.
  - Before, changing only the size didn't count as a change to the project. The DAW didn't offer to save when you closed the project, so the size could be lost.

### Projects saved with 1.0.0

- Display settings (theme and so on) open with the defaults, as the project doesn't contain them.
- Δ LISTEN opens turned off.
- Sound settings and the window size are restored as before.
- The file where 1.0.0 saved display settings (`%APPDATA%\PRITEZZA\PRIResonanceSuppressor.settings`) is no longer used. You can delete it.

## 1.0.0 (2026-11-02)

First public release.
