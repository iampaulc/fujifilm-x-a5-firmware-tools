# fujifilm-x-a5-firmware-tools — Full Firmware Reverse Engineering & Decompilation

Reverse engineering, unpacking, and **Ghidra 12.2 C decompilation ( functions)** for the **fujifilm-x-a5-firmware-tools** (Fujifilm SoC, ) — powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)** (`open-camera-firmware.mjs`).

> **No proprietary firmware binaries are hosted in this repository.** Bring your own official `.DAT` update file.

## Highlights

- **Support Status**: ****
- **Firmware Tested**: 
- **SHA-256**: ``
- **Ghidra 12.2 Decompilation**: ** functions** exported across 0 executable code stream(s).

---

## Repository Structure

| Path | Description |
| :--- | :--- |
| `decompiled/` | Ghidra 12.2 C decompilation (0 compressed `.c.gz` stream(s)) |
| `README.md` | Firmware summary, stream map, and quick usage |

---

## Quick Usage

```bash
node open-camera-firmware.mjs info FIRMWARE.DAT
node open-camera-firmware.mjs unpack FIRMWARE.DAT unpacked/
```
