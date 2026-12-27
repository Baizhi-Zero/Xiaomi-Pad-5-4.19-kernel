# Xiaomi Pad 5 (nabu) — Linux 4.19 内核

[English](README.md) | 简体中文

本项目是面向 **小米平板 5（代号 `nabu`）** 的 Android Linux 4.19 移植内核，基于 Google Linux Kernel 4.19 源码，移植并适配了小米官方 `Xiaomi_Kernel_OpenSource`（4.14）中的硬件驱动与组件。

## 主要特性（对比原厂 4.14）

- 内核主线由 Linux 4.14 升级至 **Linux 4.19**
- 增强了 **CPU**、**GPU** 与 **DDR** 性能调优
- 修改了 **ZRAM** 算法以优化内存表现
- 基本支持小米平板 5 原有的全部日常功能

## 当前状态

- **已修复 / 正常**：1.0 版本中提到的相机、GPU、触控及兼容性等问题均已修复，日常核心功能均可正常使用。
- **暂未测试**：由于手头没有手写笔，且原装键盘已损坏，手写笔与原装键盘功能暂未测试。
- **问题反馈**：使用中遇到任何问题，或愿意协助测试上述配件，欢迎提交 [Issue](https://github.com/Baizhi-Zero/Xiaomi-Pad-5-4.19-kernel/issues)。

## 适配环境

- 仅保证在 **MIUI 13（Android 11）** 上正常刷入和使用。
- 暂不保证其他系统或 Android 版本的兼容性。

## 刷入方法

从 2.0 开始，需要同时使用 `boot.img` 和 `vendor_boot.img`。2.0 使用新的 4.19 DTB，这个 DTB 在 `vendor_boot.img` 里，并且不再兼容旧的 4.14 DTB。

1. 前往 [Releases](https://github.com/Baizhi-Zero/Xiaomi-Pad-5-4.19-kernel/releases) 下载最新版本的 `boot.img` 和 `vendor_boot.img`。
2. 操作前请务必**备份原厂 `boot.img` 和 `vendor_boot.img`**。
3. 平板进入 Fastboot 模式，先刷入新的 `vendor_boot.img`。`fastboot boot` 只会加载 `boot.img`，DTB 仍从平板里现有的 `vendor_boot` 读取：
   ```bash
   fastboot flash vendor_boot nabu-4.19-miui13-vendor_boot.img
   ```
4. **先用临时引导测试**，确认正常后再正式刷入 `boot.img`：
   ```bash
   fastboot boot nabu-4.19-miui13-boot.img
   ```
5. 确认可正常开机且各项功能可用后，再正式刷入 `boot.img`：
   ```bash
   fastboot flash boot nabu-4.19-miui13-boot.img
   fastboot reboot
   ```

## 免责声明

刷入第三方内核存在一定风险，请提前做好数据与原厂 `boot.img` 和 `vendor_boot.img` 备份。因刷机导致的变砖、数据丢失或其他问题需由使用者自行承担。

## 赞助支持

本项目为个人业余维护，如果对你有帮助、愿意支持后续开发与维护，欢迎自愿打赏：

- **ETH (ERC-20)**：`0x656BD6178EDd72e700d6F4283073cA806aAe2631`
- **BNB (BEP-20)**：`0x656BD6178EDd72e700d6F4283073cA806aAe2631`

## 致谢与联系

- **维护者**：[Baizhi-Zero](https://github.com/Baizhi-Zero)
- **协助**：°⊥⋊ɹ∀°, Gemini, ChatGPT
- **上游源码**：Google Android Common Kernel、Xiaomi Kernel OpenSource
- **联系邮箱**：`dev@baizhi.org`

## 开源协议

本项目采用 **GPL-2.0-only** 协议开源，详见 [LICENSE](LICENSE)
