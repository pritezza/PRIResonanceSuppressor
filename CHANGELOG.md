# Changelog

**English** | [日本語](CHANGELOG.ja.md)

Changes to PRI Resonance Suppressor. The newest version is at the top.

## 1.2.0 (2026-12-06)

### Added

- **A SOURCE switch (POLY / SOLO) in the MODE section of the panel.**
  - POLY (the default) works as before. It suits mixes and other material with many sounds at once.
  - SOLO suits vocals and single-note instruments.
    - In a single voice there are gaps between the harmonics, so the previous behaviour (POLY) treated ordinary harmonics, especially the fundamental and other low ones, as resonances and reduced them.
    - SOLO compares each harmonic with its neighbours and reduces only the ones that stand out.
  - SOLO also works on mixes. At the same THRESHOLD it reduces less than POLY, so use a lower THRESHOLD.
  - SOURCE is saved with the project. It can't be automated.
- Clicking the version and licence at the bottom left of the settings screen opens the developer's page (https://github.com/pritezza) in your browser.

### Changed

- The controls on the panel are spaced slightly closer together to make room for the SOURCE switch.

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
