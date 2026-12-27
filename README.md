# Xiaomi Pad 5 (nabu) — Linux 4.19 Kernel

English | [简体中文](README_CN.md)

An Android Linux 4.19 kernel port for the **Xiaomi Pad 5 (`nabu`)**, based on Google's Android Common Kernel 4.19 with hardware drivers and components ported from Xiaomi's official `Xiaomi_Kernel_OpenSource` (4.14).

## Highlights (vs. Stock 4.14)

- Upgraded kernel base from Linux 4.14 to **Linux 4.19**
- Enhanced **CPU**, **GPU**, and **DDR** performance tuning
- Modified **ZRAM** algorithm for improved memory management
- Supports core Xiaomi Pad 5 hardware features for daily use

## Current Status

- **Working**: Core device functions work properly. All issues previously listed in v1.0 (camera, GPU irregularities, touch issues, and compatibility conflicts) have been resolved.
- **Untested**: Xiaomi Smart Pen (stylus) and the official keyboard cover have not been tested due to lack of working hardware.
- **Feedback**: If you run into any bugs or can help test untested accessories, please open an [Issue](https://github.com/Baizhi-Zero/Xiaomi-Pad-5-4.19-kernel/issues).

## Compatibility

- Guaranteed and tested only on **MIUI 13 (Android 11)**.
- Other ROMs or Android versions are not officially supported at this time.

## Installation

Starting with v2.0, use both `boot.img` and `vendor_boot.img`. v2.0 uses a new 4.19 DTB, which is inside `vendor_boot.img`, and it is no longer compatible with the older 4.14 DTB.

1. Download the latest `boot.img` and `vendor_boot.img` from [Releases](https://github.com/Baizhi-Zero/Xiaomi-Pad-5-4.19-kernel/releases).
2. **Back up your stock `boot.img` and `vendor_boot.img`** before proceeding.
3. Reboot into Fastboot mode and flash the new `vendor_boot.img` first. `fastboot boot` only loads `boot.img`, and the DTB is read from the `vendor_boot` already on the device:
   ```bash
   fastboot flash vendor_boot nabu-4.19-miui13-vendor_boot.img
   ```
4. **Test with a temporary boot** before flashing `boot.img` permanently:
   ```bash
   fastboot boot nabu-4.19-miui13-boot.img
   ```
5. Once you confirm the device boots and runs properly, flash `boot.img`:
   ```bash
   fastboot flash boot nabu-4.19-miui13-boot.img
   fastboot reboot
   ```

## Disclaimer

Flashing a custom kernel carries inherent risks. Please back up your important data and stock `boot.img` and `vendor_boot.img` beforehand. You are solely responsible for any damage, bootloops, or data loss on your device.

## Support the Project

This kernel is maintained independently in my spare time. If it helps you and you would like to support ongoing development, donations are welcome:

- **ETH (ERC-20)**: `0x656BD6178EDd72e700d6F4283073cA806aAe2631`
- **BNB (BEP-20)**: `0x656BD6178EDd72e700d6F4283073cA806aAe2631`

## Credits & Contact

- **Maintainer**: [Baizhi-Zero](https://github.com/Baizhi-Zero)
- **Assistant**: °⊥⋊ɹ∀°, Gemini, ChatGPT
- **Upstream Sources**: Google Android Common Kernel, Xiaomi Kernel OpenSource
- **Contact**: `dev@baizhi.org`

## License

This project is licensed under **GPL-2.0-only**. See [LICENSE](LICENSE) for details
