# 💻 Syrox OS
The next update is coming in mid-2027
[![Version](https://img.shields.io/badge/version-1.0.1-blue.svg)](https://github.com/Fatih-dev46/Syrox/releases)
[![Language](https://img.shields.io/badge/language-C%2B%2B%20%7C%20Python-orange.svg)]()
[![Platform](https://img.shields.io/badge/platform-Windows-lightgrey.svg)]()

**Syrox OS** is a lightweight, terminal-based operating system simulator developed in C++20 with integrated Python utilities. It offers network tools, custom shell environments, standalone user programs, and a pre-packaged Windows setup installer.

---

## ✨ Key Features

* **Network Utilities:** Quick access to shell diagnostics like `ipconfig`, `ping`, `netstat`, `nslookup`, and `wifi_list`.
* **Integrated Apps:** Modular program execution structure supporting custom CLI extensions (`bash`, `github_user`, `discord_syrox`).
* **Resource Integration:** Compiled C++ binary with embedded Windows icon assets and native system execution.
* **Standalone Distribution:** Complete Windows setup package featuring working directory configuration, desktop shortcuts, and uninstall support.

---

## 📁 Repository Structure

```text
Syrox_OS/
├── core.cpp               # System shell & core CLI architecture
├── installer.iss          # Inno Setup installation compiler script
├── resource.rc / .res     # Application icon resource configuration
├── syrox_logo.ico         # Official Syrox OS icon asset
├── syrox/                 # System modules & CLI utilities
│   ├── bash.exe / bash.py
│   └── github_user.exe / github_user.py
└── syrox_programs/        # User-level executable tools
    └── discord_syrox.exe / discord_syrox.py

🚀 Installation & Usage
1. Pre-built Setup (Recommended)
Navigate to the Releases Page.

Download SyroxOS_v1_Setup.exe.

Run the installer wizard and launch Syrox OS from your Desktop shortcut.

2. Build from Source
If you want to compile the project manually using g++ (MinGW-w64):

Bash
# Compile system resources
windres resource.rc -O coff -o resource.res

# Build static binary without external DLL dependencies
g++ core.cpp resource.res -o SyroxOS.exe -std=c++20 -static -static-libgcc -static-libstdc++
👨‍💻 Developer
Fatih Artar - @Fatih-dev46
