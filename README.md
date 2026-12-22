<p align="center">
  <img src="assets/logo.png" alt="Conduit Client" width="420">
</p>

<p align="center">
  <b>Develop Minecraft Bedrock JSON UI without restarting the game.</b><br>
  Hot reload, inspect, and debug your interfaces in real time.
</p>

<p align="center">
  <a href="https://github.com/Conduit-BE/Client/releases/latest"><img src="https://img.shields.io/github/v/release/Conduit-BE/Client?style=flat-square&label=release" alt="Latest release"></a>
  <a href="https://discord.gg/bestack"><img src="https://img.shields.io/discord/1402649772271210566?logo=discord&logoColor=white&color=5865F2&style=flat-square&label=Discord" alt="Discord"></a>
  <a href="LICENSE"><img src="https://img.shields.io/github/license/Conduit-BE/Client?style=flat-square" alt="License"></a>
</p>

<p align="center">
  <a href="#installation">Installation</a> ·
  <a href="#features">Features</a> ·
  <a href="#configuration">Configuration</a> ·
  <a href="#roadmap">Roadmap</a>
</p>

## Features

- **Hot reload** — Refresh JSON UI from active resource packs in-game.
- **Texture reload** — Refresh observed UI textures on supported builds.
- **Diagnostics** — View the active screen, FPS, element counts, bindings, and factory statistics.
- **Hover inspector** — Highlight controls and inspect their properties and ancestors.
- **Customization** — Configure shortcuts, overlay scale, and opacity.

## Installation

1. Download `ConduitClient.dll` from the [latest compatible release](https://github.com/Conduit-BE/Client/releases).
2. Load the DLL using [Conduit Launcher](https://github.com/Conduit-BE/Launcher) or your preferred injector.
3. Launch Minecraft with your development resource pack enabled.
4. Save your changes and press **Ctrl + R**.

## Compatibility

This client currently supports only the Minecraft Bedrock Windows GDK version. The Android APK version is planned.

| Supported executable versions |
| :---: |
| `1.26.60.5` · `1.26.62.1` · `1.26.63.1` · `1.26.65.1` |
| `1.26.70.3` · `1.26.71.1` |

Check the release notes for availability in published DLLs.

## Keybinds

| Shortcut | Action |
| :---: | :---: |
| `Ctrl + R` | Reload UI and configuration |
| `F3` | Toggle diagnostics |
| `F5` | Toggle hover inspector |
| `Ctrl + K` | Deactivate Conduit |

## Configuration

Settings are created automatically at `%LOCALAPPDATA%\ConduitClient\config.json`.

<details>
<summary>Default configuration</summary>

```json
{
  "ui": {
    "alpha": 0.5,
    "scale": 1.0
  },
  "diagnostics": {
    "factories": {
      "enabled": true,
      "empty": true
    }
  },
  "keybinds": {
    "diagnostics": "F3",
    "tooltip": "F5",
    "reload": "Ctrl+R",
    "eject": "Ctrl+K"
  }
}
```

</details>

Press **Ctrl + R** to apply configuration changes.

[Configuration reference](docs/configuration.md)

## Roadmap

| Status | Focus | Goal |
| --- | :---: | :---: |
| 🟢 Available | UI hot reload | Reload your JSON UI definitions without rejoining your world or server |
| 🟢 Available | UI inspection | Inspect the hovered element or the entire screen |
| 🟢 Available | Texture hot reload | See texture edits as soon as the UI reloads |
| 🟡&nbsp;In&#8288;&nbsp;&#8288;progress | OreUI fallback | Restore old JSON UI screens in favor of newer OreUI |
| ⚪ Planned | Revamped client interface | Revamped interface style of the client, using a new renderer |
| ⚪ Planned | UI optimization | Run all interfaces faster without lagging |
| ⚪ Planned | UI crash handler | Be safe from most if not all UI related crashes |
| ⚪ Planned | APK version support | Run Conduit Client on your phone |
| 🔄 Ongoing | Version support | Keep Conduit compatible with new Bedrock releases |

## Development

| Resource | Description |
| :---: | :---: |
| [Build & installation](docs/standalone-initialization.md) | Build and run the standalone DLL |
| [Configuration](docs/configuration.md) | Settings, shortcuts, and logs |
| [Reverse engineering](docs/reverse-engineering/) | Native UI research and version profiles |

## License

[MIT](LICENSE) · [Third-party notices](THIRD_PARTY_NOTICES.txt)

Conduit is an independent development tool and is not affiliated with Mojang Studios or Microsoft.
