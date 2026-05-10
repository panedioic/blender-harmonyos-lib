# Blender HarmonyOS - Third Party Libraries

本仓库收录了将 Blender 移植至 HarmonyOS 过程中使用到的三方依赖库的 **HPKBUILD 配方**（Lycium 构建脚本）和必要的 **Patch 补丁文件**。

这些配方用于配合 [OpenHarmony tpc_c_cplusplus](https://gitcode.com/openharmony-sig/tpc_c_cplusplus) 项目下的 **Lycium 构建框架** 进行交叉编译。

## 📖 说明

仓库内的 HPKBUILD 文件分为三类来源：

- **原版本**:直接来自 tpc_c_cplusplus 上游仓库,本仓库为副本备份,便于打包。
- **经过 AI 修改**:上游存在,但编译失败、版本不符或选项不匹配 Blender 需求,经修改后可用。
- **AI 生成**:上游完全缺失该库的配方,手搓/由 AI 协助生成的新配方。

> ⚠️ 注意:由于 Blender 对部分依赖版本有严格要求(例如 CPython 必须为 3.11),请**务必使用本仓库提供的版本**,而非直接使用 tpc_c_cplusplus 上游的最新配方。

## 🚀 使用方法

### 1. 准备 Lycium 环境

首先确保你已经 clone 好了 tpc_c_cplusplus 仓库(参见 Meta 仓库的环境准备章节):

```bash
git clone https://gitcode.com/openharmony-sig/tpc_c_cplusplus.git
```

### 2. 合并本仓库的配方文件

将本仓库所有**子文件夹**复制到 tpc_c_cplusplus 的 thirdparty 目录下:

```bash
git clone https://github.com/panedioic/blender-harmonyos-lib.git
cd blender-harmonyos-lib
cp -r */ /path/to/tpc_c_cplusplus/thirdparty/
```

如果提示文件覆盖,选择覆盖即可(这正是我们希望的,用本仓库的修改版替换上游原版)。

### 3. 逐一编译依赖

进入 Lycium 目录执行构建:

```bash
cd /path/to/tpc_c_cplusplus/lycium
./build.sh <库名>
```

### 4. 编译顺序建议

虽然 Lycium 会自动处理绝大部分依赖关系,但仍强烈建议**按本 README 下方表格的顺序依次编译**——越靠前的库越底层,一旦中间出错,方便快速定位问题。

**目标**:尽量把下方表格中的所有库都编译一遍。即使某些库 Blender 本身不直接依赖,也可能是其他依赖的依赖,全编译一遍最稳妥。

### 5. 编译产物

所有库成功编译后,产物会位于:

```
tpc_c_cplusplus/lycium/usr/<库名>/
```

头文件、`.so`、`.a` 都在其中,后续 Blender 构建脚本会自动引用。

## 📦 当前版本使用到的三方库清单

| 库名 | 版本 | 来源 |
|------|------|------|
| libepoxy | 1.5.10 | AI 生成 |
| Imath | 3.1.11 | AI 生成 |
| zlib | 1.2.13 | AI 修改 |
| zlib_1_3_1 | 1.3.1 | AI 生成 |
| libjpeg-turbo | 2.1.91 | 原版本 |
| libpng | 1.6.39 | AI 修改 |
| zstd | 1.5.6 | 原版本 |
| libwebp | 1.3.0 | 原版本 |
| libdeflate | 1.17 | 原版本 |
| xz | 5.4.1 | AI 生成 |
| jbigkit | 2.1 | AI 修改 |
| tiff | 4.5.0 | 原版本 |
| libtiff | 51558511 (commit) | 原版本 |
| fmt | 10.0.0 | 原版本 |
| boost | 1.81.0 | AI 修改 |
| oneTBB | 2021.11.0 | AI 生成 |
| tbb | 2021.11.0 | AI 生成 |
| openimageio | 2.5.11.0 | AI 生成 |
| openexr | 3.2.4 | AI 生成 |
| brotli | 1.0.9 | 原版本 |
| bzip2 | 1.0.8 | AI 修改 |
| freetype2 | VER-2-13-0 | 原版本 |
| ncurses | 6.5 | 原版本 |
| gdbm | 1.23 | 原版本 |
| gettext | 0.22 | 原版本 |
| libffi | 3.4.4 | 原版本 |
| libuuid | 1.0.3 | 原版本 |
| readline | 8.2 | 来自 python_oh |
| tcl | 8.6.13 | 原版本 |
| openssl_1_1_1w | 1.1.1w | 原版本 |
| sqlite | 3.42.0 | 原版本 |
| cpython_3.11.11 | 3.11.11 | AI 修改 |
| shaderc | 2023.8 | AI 生成 |

## 🙏 致谢

本仓库的部分 HPKBUILD 以及 CPython 的 patch 文件参考/源自以下上游项目:

- [OpenHarmony tpc_c_cplusplus](https://gitcode.com/openharmony-sig/tpc_c_cplusplus) —— Lycium 构建框架及大量上游配方。
- [python_oh (OpenHarmony_Python)](https://gitee.com/OpenHarmony_Python/python_oh) —— Python 在 OpenHarmony 上的移植参考,提供了 readline 等关键库的配方。

感谢上述项目的维护者们打下的基础!

## 📄 许可证

本仓库内 AI 生成或修改的 HPKBUILD 配方遵循 **GPL-3.0-or-later**。
直接引用自上游(原版本)的 HPKBUILD 文件,遵循其对应上游仓库的原始许可证(通常为 Apache-2.0 或 MIT)。