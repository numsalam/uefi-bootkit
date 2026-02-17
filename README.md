# UEFI Bootkit

UEFI firmware security research and bootkit development toolkit.

## Overview

This project contains UEFI bootkit development and analysis tools for security research purposes. It includes components for:
- UEFI firmware patching
- DXE driver development
- Hook implementation
- Payload injection

## Components

- **FirmwarePatcher.py**: UEFI firmware analysis and patching tool
- **HelloDxe.c**: Sample DXE driver demonstrating basic UEFI driver development
- **HookDxe.c**: DXE driver with hook implementation examples
- **PayloadInjector.c**: Payload injection utility for UEFI environments

## Requirements

- UEFI development environment
- Python 3.8+ (for Python scripts)
- UEFI firmware development toolkit
- C compiler for UEFI applications (like Visual Studio or GCC with UEFI support)

## Usage

This toolkit is for educational and security research purposes only. 

### Firmware Patching
```
bash
python FirmwarePatcher.py <firmware_file>
```

### Building DXE Drivers
```
bash
# Compile with UEFI toolchain
build -p <driver>.dsc -a X64 -b DEBUG -t VS2017
```

## Disclaimer

This software is provided for security research and educational purposes only. Misuse of this software may violate laws and regulations. The authors assume no liability for any damages resulting from the use of this software.

## License

MIT License
