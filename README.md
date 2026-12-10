# 无 WSL 方案：用 GitHub Actions 构建 manet UEFI

本地只需 `git`（你机器上已有 `C:\Program Files\Git\cmd\git.exe`）和一个 GitHub 账号。
计算全部发生在 GitHub 的 `ubuntu-24.04` runner 上——和 Mu-Silicium 官方 CI 完全同款环境。

## 目录内容

```
ci/
├── manet-pkg.tar.gz        152 KB   Platforms/Xiaomi/manetPkg + Resources/Configs/manet.toml + Resources/DTBs/manet.dtb
├── manet-binaries.tar.gz  2.5 MB   Binaries/manet（102 个 .efi/.inf + 65 面板 XML + 8 raw bin）
└── .github/workflows/build-manet.yml
```

## 五步操作

### 1) 建一个空仓库

GitHub → New repository → 名字随意（如 `manet-uefi`）→ **Public**（Actions 时长无限）→ 不要初始化 README。

### 2) 把 ci/ 的内容当仓库根

```bash
cd /c/Users/Administrator/Documents/deepseek-harness/default-workspace/manet-bringup/ci
git init -b main
git add .
git commit -m "manet board package for Mu-Silicium"
git remote add origin https://github.com/<你的用户名>/manet-uefi.git
git push -u origin main
```

### 3) Actions 自动开跑

`.github/workflows/build-manet.yml` 里有 `on: push`，push 完就会触发。
也可以 Actions 页 → Build manet UEFI → Run workflow 手动触发。

### 4) 看日志

关键行（Onboard 步骤会打印，用来确认包没放错）：

```
efi files : 102
inf files : 102
DXE INF   : 84
MISSING   : 0
```

构建步骤会把 `build_uefi.py` 的完整输出 tee 到 `build.log`，并随 artifact 一起上传。

### 5) 下载 artifact

Actions run 页面底部 **Artifacts → Mu-manet-debug**（zip），里面有：

| 文件 | 用途 |
|---|---|
| `Mu-manet-0.img` | `fastboot boot Mu-manet-0.img` 直接起 UEFI |
| `Mu-manet-0.bin` | 裸 payload，写 `uefi` 分区用 |
| `SILICIUM_UEFI.fd` | 纯固件卷，对比/调试 |
| `build.log` | 全部编译日志，失败时把它贴回来 |

## workflow 做了什么（以及为什么这样写）

```yaml
- git clone --recursive --depth 1 https://github.com/Project-Silicium/Mu-Silicium.git "$RUNNER_TEMP/mu"
- tar xzf manet-binaries.tar.gz -C "$MU/Binaries"
- tar xzf manet-pkg.tar.gz      -C "$MU"
- ./build_uefi.py -d manet -r DEBUG -c -m 0
```

三个设计点：

1. **不在 fork 里改 Mu-Silicium**。官方仓库把 `Binaries` 设成 submodule，
   往 submodule 里放文件是 push 不上去的；所以本仓库只存 tar.gz，构建时解压进临时 clone。
   这样 Mu-Silicium 永远保持 `--recursive` 的干净状态，`RequiredSubmodule("Binaries", True)` 检查自然通过。
2. **依赖清单照抄 `setup_env.sh -p apt`**，只是不走它的 `apt install` 包装（runner 上直接 apt 更可控）。
3. **`CLANGPDB_AARCH64_PREFIX=aarch64-linux-gnu-` 写在 step env 里**，不依赖 shell 继承。

## 常见失败与对应

| 日志里出现 | 原因 | 处理 |
|---|---|---|
| `There are no Build Files for "manet"` | tar 解压层级错了，`Platforms/Xiaomi/manetPkg` 没落地 | 检查 `tar tzf manet-pkg.tar.gz` 的第一层就是 `Platforms/` |
| `The Device DTB is Missing` | dtb 没进包 | 包内应有 `Resources/DTBs/manet.dtb`（878 KB） |
| `Failed to Apply "Auth-Service.patch"` | Mu_Basecore 拉取不完整 | workflow 已用 `--recursive`，重跑一次即可 |
| `MISSING` 计数 > 0 | DXE.inc 里某 INF 路径没匹配 | 把该行贴回来，我改 `DXE.inc` |
| 30 分钟超时 | 首次 stuart 拉 EDK2 依赖慢 | 再跑一次（runner 会重新拉，但通常第二次更快） |

## 不想用云构建？

本机已有 MSYS2（`C:\msys64`）+ make + Python + git，只差 LLVM 三件套：

```powershell
winget install --id LLVM.LLVM -e
```

装完新开终端确认 `clang --version`、`llvm-objcopy --version` 可用，然后：

```powershell
cd $env:TEMP
git clone --recursive https://github.com/Project-Silicium/Mu-Silicium.git mu
cd mu
tar xzf <path>\manet-binaries.tar.gz -C .
tar xzf <path>\manet-pkg.tar.gz      -C .
$env:CLANGPDB_AARCH64_PREFIX="aarch64-linux-gnu-"
python -m pip install -r pip-requirements.txt
python build_uefi.py -d manet -r DEBUG -c -m 0
```

`BootShim/Makefile` 只用 `clang --target=aarch64-linux-gnu` + `llvm-objcopy`（我已核实过原文），
所以 Windows 上不需要任何 GCC 交叉工具链，这一点和 Linux 一样。
唯一新增依赖是 `nasm`（`winget install NASM.NASM`），CLANGPDB 生成 FD 时会用到。
