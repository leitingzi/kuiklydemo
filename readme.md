# Kuikly 多端模板项目

## 项目说明

该项目是基于 [Kotlin Multiplatform](https://kotlinlang.org/docs/multiplatform/get-started.html) + [Kuikly](https://kuikly.tds.qq.com/home) 的多端模板工程。  
在 `shared` 模块中构建统一的跨平台业务层，通过 kotlin multiplatform 实现一次编写，多平台共享， 覆盖 Android、iOS、macOS、HarmonyOS NEXT、H5 及 微信小程序。  
各平台的宿主应用工程统一收敛至 `app/` 目录下。  
`lib/core` 模块中的公共代码，除供各客户端复用外，还通过 JVM 目标被 server 模块（[Ktor 服务端](https://ktor.io/)）共享，实现客户端与服务端基础代码的统一复用。

### 目录结构

```
kuiklydemo/
├── .codebuddy/                      # CodeBuddy AI 赋能配置（规则 + 技能，详见「CodeBuddy AI 赋能」）
│   ├── rules/                       # 项目级 AI 规则（Kuikly 自研 DSL / Compose DSL）
│   └── skills/                      # Kuikly 开发技能库（13 个 skill）
├── shared/                          # 业务共享代码（commonMain）
│   └── src/commonMain/kotlin/org/kuikly/yebtdemo1/
│       ├── RouterPage.kt            # 路由入口页 @Page("router")，输入 pageName 跳转
│       └── pages/
│           ├── HelloWorldPage.kt    # Kuikly 自研 DSL 示例 @Page("HelloWorld")
│           ├── HelloComposePage.kt  # Compose DSL 示例 @Page("HelloCompose")
│           └── NetworkTestPage.kt   # 网络请求示例 @Page("network_test")
├── app/                             # 各平台宿主工程
│   ├── androidApp/                  # Android
│   ├── iosApp/                      # iOS（CocoaPods）
│   ├── macApp/                      # macOS
│   ├── ohosApp/                     # 鸿蒙（DevEco Studio）
│   ├── h5App/                       # H5（Kotlin/JS + webpack）
│   └── miniApp/                     # 微信小程序（Kotlin/JS）
├── lib/core/                        # 公共基础库（Logger 等，含 JVM target 供服务端复用）
├── lib/network/                     # 网络请求封装（NetworkApi，Kuikly NetworkModule GET 示例）
├── server/                          # Ktor 服务端（JVM / Netty）
├── build.gradle.kts / settings.gradle.kts             # 常规（非鸿蒙）Gradle 构建
├── build.ohos.gradle.kts / settings.ohos.gradle.kts   # 鸿蒙 Gradle 构建
├── 一键改项目名与包名.bat            # 首次使用：一键替换项目名与包名（Windows）
└── kuikly模块生成.bat                # 快速生成 / 卸载 lib 模块（Windows）
```

### 两套 DSL

`shared` 中 Kuikly 自研 DSL 与 Compose DSL 共存，按**页面粒度**使用，互不影响：

- **自研 DSL**：继承 `Pager`，重写 `body(): ViewBuilder`，用 `Text { attr { ... } }` 方式声明 UI（见 `HelloWorldPage.kt`）。
- **Compose DSL**：继承 `ComposeContainer`，在 `willInit()` 中调用 `setContent { ... }`（见 `HelloComposePage.kt`）。
- 每个页面通过 `@Page("页面名")` 注册，宿主端按 `pageName` 打开对应页面。
- 各端启动后默认进入 `router` 页，在输入框中输入 `HelloWorld` 或 `HelloCompose` 可体验两套 DSL 示例，输入 `network_test` 可体验网络请求示例。

## CodeBuddy AI 赋能

本项目已内置 [CodeBuddy](https://www.codebuddy.cn/) 的 AI 开发配置，全部收敛在工程根目录的 `.codebuddy/` 下。用 CodeBuddy 打开工程后，它会自动读取这些规则与技能，在编写 Kuikly 代码时提供符合本项目技术栈的规范约束和领域知识，减少重复沟通与 API 误用。

### 组成

- **规则（rules）**：项目级编码规范，自动生效，约束 AI 生成的代码风格与用法。
- **技能（skills）**：按需加载的领域知识包，覆盖 Kuikly 开发的常见场景，AI 会在相关任务中自动匹配并调用。

### 内置规则

| 规则文件 | 说明 |
| --- | --- |
| `rules/kuiklyDSL.mdc` | Kuikly 自研 DSL（`attr { }` / `event { }` 语法）编码规范 |
| `rules/kuiklyComposeDSL.mdc` | Kuikly Compose DSL 编码规范 |

### 内置技能

| 技能 | 用途 |
| --- | --- |
| `kuikly-ui-framework` | 传统 Kuikly DSL 组件（View / Text / List / Image 等）与系统模块（Router / Network / SP 等）的正确用法、import 与示例 |
| `kuikly-compose-ui-framework` | Kuikly Compose DSL 的组件、Modifier、动画、状态管理、导航、ViewModel 等 API 用法与示例 |
| `kuikly-compose-interop-dsl` | 在 Compose DSL 页面中嵌入 Kuikly DSL 组件、封装原生 View、调用 Kuikly Module |
| `kuikly-animation` | 声明式与命令式动画：transform / opacity / backgroundColor / frame 等属性动画及编排、取消 |
| `kuikly-reactive-observer` | `observable` / `observableList` 与 `vfor` / `vif` / `vbind` 等指令的响应式更新与排查 |
| `kuikly-network-and-json` | `NetworkModule` 网络请求与 `JSONObject` / `JSONArray` 数据处理、二进制上传下载 |
| `kuikly-assets-resource` | assets 资源目录规范、各平台打包配置与 `ImageUri` 加载 |
| `kuikly-coroutines-threading` | 协程与多线程：内建 / kotlinx / kuiklyx 协程、线程切换与回到 Kuikly 线程更新 UI |
| `kuikly-visibility-exposure` | `didAppear` / `didDisappear` 等可见性事件，曝光上报与列表项曝光统计 |
| `kuikly-expand-view` | 自定义 UI 组件：Kuikly 侧定义与各平台 Native 侧实现 |
| `kuikly-expand-api` | 自定义 Module 扩展原生 API：Kuikly 侧定义、注册与各平台 Native 侧实现 |
| `kuikly-multi-module-config` | 创建 Kuikly 子模块、多模块配置与 `KuiklyCoreEntry` 入口冲突处理 |
| `kuikly-recomposition-analyzer` | 基于 Recomposition Profiler 日志分析 Compose DSL 重组性能问题（重组 / 卡顿分析） |

### 使用方式

1. 用 CodeBuddy 打开工程**根目录**，确认 `.codebuddy/` 下的规则与技能已加载。
2. 用自然语言直接描述需求，例如「用自研 DSL 写一个带下拉刷新的列表页」「给这个页面加一个淡入动画」「分析这份重组报告的性能问题」。
3. AI 会自动选用对应规则与技能，生成符合本项目结构（`shared` 业务层、`lib` 模块、各端宿主）的代码。

> 这些配置只影响 AI 辅助开发，不参与工程编译，可安全提交到 Git 供团队共享。部分 `ui-framework` / `compose-ui-framework` 技能带有 `scripts/update-repository.sh` 更新脚本，如需同步最新 API 文档可按技能说明执行。

## 快速开始（第一次使用本模板）

按下面的顺序做完即可跑通 Android 端，其它端见后续章节：

1. **配置环境**：安装 JDK 17 并在 `gradle.properties` 中指定，详见「项目 JDK 设置」。
2. **改项目名与包名**：双击根目录的 `一键改项目名与包名.bat`，按提示输入新的项目名、包名和应用显示名，详见「一键改项目名与包名」。
3. 用 Android Studio / IntelliJ IDEA 打开工程**根目录**，等待 Gradle 同步完成。
4. 工具栏选择 `androidApp` 运行配置并启动，默认进入 `router` 页，输入 `HelloWorld` 即可看到自研 DSL 示例。

> 想先不改名字、仅体验模板，可跳过第 2 步，直接用模板默认的名字运行。

## 环境准备

### 必备工具

| 工具 | 用途 | 备注 |
| --- | --- | --- |
| JDK 17 | Gradle 8.7 / AGP 8.5 的运行环境 | 需使用 17；过高版本（如 Java 25）不被 Gradle 支持 |
| [JetBrains Toolbox](https://www.jetbrains.com/toolbox-app/) | 统一管理 IDE | — |
| Android Studio（Toolbox 中安装） | Android 宿主 & Gradle 同步 | 需安装 Kotlin Multiplatform 插件和 Kuikly 插件 |
| IntelliJ IDEA（Toolbox 中安装） | 编辑共享代码 | — |
| Xcode | iOS / macOS 构建 | 仅 macOS |
| CocoaPods | iOS 依赖管理 | 仅 macOS |
| [DevEco Studio](https://developer.huawei.com/consumer/cn/deveco-studio/) | 鸿蒙宿主 | — |
| [微信开发者工具](https://developers.weixin.qq.com/miniprogram/dev/devtools/stable_backup.html) | 微信小程序调试 | — |
| Node.js（自带 npm） | H5 / 小程序的 dev server | 仅 H5 / 小程序需要 |

### 项目 JDK 设置

1. 安装 JetBrains Runtime JDK 17，并记下它的安装路径：
```shell
# Windows（输出末尾的 \bin\java.exe 去掉即为 JDK 路径）
where.exe java
# macOS
/usr/libexec/java_home
```

2. 指定 Gradle 使用的 JDK 17（`gradle.properties`）
在 `gradle.properties` 中配置（替换 `<...>` 为你的实际路径；注意 properties 文件中 Windows 路径的反斜杠要写成两个，冒号前要加反斜杠转义）：
```properties
# Windows 示例
org.gradle.java.home=C:\\Users\\<用户名>\\.jdks\\jbr-17.0.14
# macOS 示例
org.gradle.java.home=/Users/<用户名>/Library/Java/JavaVirtualMachines/jbr-17.0.14/Contents/Home
```

3. 设置 Gradle 下载源（`gradle/wrapper/gradle-wrapper.properties`）
```properties
# 官方
distributionUrl=https\://services.gradle.org/distributions/gradle-8.7-all.zip
# 腾讯镜像（可选）
distributionUrl=https\://mirrors.cloud.tencent.com/gradle/gradle-8.7-all.zip
```

4. Android SDK：首次用 Android Studio 打开工程根目录时会自动生成 `local.properties`（`sdk.dir`），无需手动修改。
5. 鸿蒙端 JDK 配置
在 `app/ohosApp/local.properties` 中配置（文件不存在则新建）。其中 `kuikly.projectPath` 是相对 `ohosApp` 目录、指向工程根目录的路径，宿主工程位于 `app/` 下时为 `../../`：
```properties
kuikly.projectPath=../../
kuikly.moduleName=shared
kuikly.ohosGradleSettings=settings.ohos.gradle.kts
# macOS / Linux
kuikly.javaHome=/Users/<用户名>/Library/Java/JavaVirtualMachines/jbr-17.0.14/Contents/Home
# Windows
kuikly.javaHome=C:\\Users\\<用户名>\\.jdks\\jbr-17.0.14
```

### 安装 Xcode 命令行工具（macOS）

```shell
xcode-select --install
```

### 安装 CocoaPods（macOS）

1. 安装 brew
```shell
/bin/zsh -c "$(curl -fsSL https://brew-cn.mintimate.cn/install)"
```

2. 刷新终端配置
```shell
source ~/.zshrc
```

3. 安装 ruby
```shell
brew install ruby
```

4. 配置 ruby 路径
```shell
echo 'export PATH="$(brew --prefix)/opt/ruby/bin:$PATH"' >> ~/.zshrc
```
然后刷新终端配置
```shell
source ~/.zshrc
```

5. 安装 CocoaPods
```shell
brew install cocoapods
```

## 一键改项目名与包名（Windows）

工程根目录下提供了 `一键改项目名与包名.bat`（Windows 下双击运行）。正式使用前，用它把模板的**项目名**与**包名**一次性替换成你自己的。脚本会自动识别当前值——项目名取自 `settings.gradle.kts` 的 `rootProject.name`，包名取自 `app/androidApp/build.gradle.kts` 的 `applicationId`——所以无需手动填写旧值。

运行后按提示依次输入：

| 输入项 | 说明 | 示例 |
| --- | --- | --- |
| New PROJECT name | 项目标识，只允许字母、数字、`_`、`-`、`.` | `myapp` |
| New PACKAGE name | 点分 Java/Kotlin 包名，至少两段 | `org.kuikly.myapp` |
| App display name | 应用显示名；直接回车则默认用首字母大写的项目名 | `Myapp` |

脚本会先打印改动预览，确认无误后输入 `Y` 才写入；输入其它内容直接取消，不做任何改动。

### 脚本自动完成的事情（5 步）

1. **替换包名**：常规/鸿蒙的 Gradle 脚本（`app/androidApp`、`shared`、`lib/core`、`lib/network`、`server`）、鸿蒙 `AppScope/app.json5` 与 `runOhosApp.sh`、两个 `.bat` 脚本、`readme.md`，以及 6 处 Kotlin 源码目录（Android / shared / core / network / server main / server test）中所有 `.kt` 文件；`readme.md` 中点分与斜杠两种写法都会替换。
2. **更新 iOS / macOS**：`app/macApp/macApp.xcodeproj/project.xcproj` 和 `app/iosApp/iosApp.xcodeproj/project.pbxproj` 中的包名占位符，以及组织名（`orgName` → 显示名）。
3. **替换项目名**：`settings.gradle.kts`、`settings.ohos.gradle.kts`、鸿蒙 `oh-package.json5` / `build-profile.json5` / 三份 `string.json`、小程序 `dist/project.private.config.json` 和 `readme.md`；同时把鸿蒙 `AppScope` 中的显示名改成你输入的值。
4. **重命名源码包目录**：按新包名移动上述 6 处源码目录下的包文件夹（目标目录已存在则跳过）。
5. **重命名鸿蒙签名材料**：`app/ohosApp` 下的 `<项目名>.csr`、`.cer`、`.p12` 和 `<项目名>Debug.p7b` 文件。

> 文本替换走 PowerShell 按字节读写，保留 UTF-8/BOM 编码；`.idea` 元数据不会改动，IDE 下次同步时会自动重新生成模块名。

### 运行后仍需手动处理（脚本不会做）

1. **鸿蒙签名**：`.p12` / `.cer` / `.p7b` 的签名内容仍绑定旧包名，需要在 DevEco Studio 中按新包名重新生成；同时修正 `app/ohosApp/build-profile.json5` 里原作者机器的绝对路径。
2. **iOS / macOS 签名**：`CODE_SIGN_STYLE` 为 Automatic，真机发布需在 Xcode 中设置 `DEVELOPMENT_TEAM` 与签名证书。
3. **Android 签名**：`app/androidApp/build.gradle.kts` 目前没有 `signingConfigs`，打 release 包需自行添加。
4. **工程根目录文件夹名**：脚本改的是配置里的项目名，磁盘上的目录需要关闭窗口后在资源管理器里手动重命名，再用 IDE 重新打开。
5. **清理旧产物**：执行 `gradlew.bat clean` 清掉编译缓存；`dist/` 和 `build/` 下已生成的 JS 脚本不会改动。
6. 用 `git diff` 检查一遍再提交。

> 脚本只需运行一次。改完名后再运行 `kuikly模块生成.bat`，生成的模块包名会自动使用新包名（改名脚本会同步更新 `kuikly*.bat` 中的包名）。

## 运行各端 App

> 常规平台用 Android Studio / IntelliJ IDEA 打开工程**根目录**；鸿蒙 App 用 DevEco Studio 单独打开 `app/ohosApp` 目录。
> 各端启动后默认进入 `router` 页，输入 `HelloWorld` 或 `HelloCompose` 可查看两套 DSL 示例，输入 `network_test` 可查看网络请求示例。

### 运行 Android App

工具栏运行配置下拉框中选择 `androidApp`，点击运行。

### 运行 iOS App（macOS）

1. 首次运行前，先生成 framework 并安装依赖：
```shell
./gradlew :shared:generateDummyFramework
cd app/iosApp
pod install --repo-update
```
> 若已做过 Gradle 同步（IDE 已生成 `shared/build/cocoapods/framework`），可跳过 `generateDummyFramework`，直接 `pod install`。

2. 工具栏下拉框中选择 `iosApp`，点击运行。

### 运行 macOS App

macApp 通过 Swift Package 引用 `app/macApp/shared/shared.xcframework`，该产物不入库，需先由 Gradle 生成并同步过去。一条命令即可完成「生成 + 拷贝」：

```shell
./gradlew :shared:publishMacAppXCFramework
```

说明：

- 底层生成命令为 `./gradlew :shared:podPublishReleaseXCFramework`（Release 版、覆盖全部 target），产物在 `shared/build/cocoapods/publish/release/shared.xcframework`；
- `publishMacAppXCFramework` 依赖该任务，并把产物同步到 `app/macApp/shared/shared.xcframework`（每次先清空旧产物，避免残留旧架构切片）；
- 拷贝用 `cp -R` 而非 Gradle 的 Copy/Sync 任务：macOS framework 内部含符号链接，Gradle 拷贝会解引用符号链接，导致体积翻倍且 Xcode 无法正确识别。

之后工具栏下拉框中选择 `macApp`，点击运行；或使用脚本：
```shell
./app/macApp/runMacApp.sh                # 构建并启动（已有业务产物时跳过 Kotlin 构建）
./app/macApp/runMacApp.sh --sync         # 先重新构建 Kotlin 业务 XCFramework 再启动（内部调用上面的 Gradle 任务）
./app/macApp/runMacApp.sh --build-only   # 只构建，不启动
```

### 运行鸿蒙 App

1. 先用 DevEco Studio 打开 `app/ohosApp` 目录，等待项目 Sync 完成。
2. 运行前先配置签名：File -> Project Structure -> Signing Configs（也可参考 `app/ohosApp/runOhosApp.sh` 中的提示）。  
    具体签名步骤见 [华为开发者文档](https://developer.huawei.com/consumer/cn/doc/HMSCore-Guides/harmonyos-java-config-app-signing-0000001199536987)。
3. 启动鸿蒙模拟器，或连接鸿蒙真机。
4. 工具栏下拉框中选择 `ohosApp`，点击运行。

> 也可执行 `./app/ohosApp/runOhosApp.sh`，但脚本内置 macOS 版 DevEco Studio 路径，运行前需**先启动模拟器**并**完成签名**。

### 运行 H5 App

> 全程建议开两个终端：一个常驻运行 dev server（第 2 步）和 webpack（第 5 步），另一个执行第 3、4 步的一次性 Gradle 命令。

1. 安装 Node.js（自带 npm）。Windows 请从 nodejs.org 下载安装，macOS 也可执行 `brew install node`。然后安装项目依赖：
```shell
npm install
```

2. 启动 dev server（脚本会同时启动 whistle，监听 8083 端口提供业务 JS Bundle）：
```shell
npm run serve
```

3. 编译 `shared` 业务代码为 JS：
```shell
./gradlew :shared:packLocalJsBundleDebug
```

4. 拷贝 assets 资源到 dev server：
```shell
./gradlew :app:h5App:copyAssetsToWebpackDevServer
```

5. 启动 h5App webpack 开发服务器：
```shell
./gradlew :app:h5App:jsBrowserDevelopmentRun -t
```

6. 浏览器打开 [http://localhost:8080/](http://localhost:8080/) 查看效果。

### 运行微信小程序

1. 编译 `shared` 业务代码为 JS：
```shell
./gradlew :shared:packLocalJsBundleDebug
```

2. 构建小程序 JS：
```shell
./gradlew :app:miniApp:jsMiniAppDevelopmentWebpack
```

3. 用微信开发者工具打开 `app/miniApp` 下的 `dist` 目录。

4. 根据实际页面，在微信开发者工具中修改 `app.json` 里面的 `pages` 数组，并在 `pages` 里新建对应页面。

5. 在微信开发者工具中编译运行。

### 运行 Ktor 服务端

server 是独立的 JVM 模块，使用 Ktor 3.1.0 + Netty 引擎，通过 `implementation(project(":lib:core"))` 复用公共基础库中的 `Logger`。`lib/core` 为此新增了 `jvm()` target，因此同一份 `commonMain` 代码可同时服务于客户端与服务端。

1. 启动服务
在工程根目录执行：
```shell
./gradlew :server:run
```
或先构建发行包再运行：
```shell
./gradlew :server:installDist
./server/build/install/server/bin/server       # Windows 下可用 server.bat
```

2. 接口列表：
| 方法 | 路径 | 说明 |
| --- | --- | --- |
| GET | `/` | 启动提示文本 |
| GET | `/api/profiles` | 网络示例接口，返回 `{ "source": "...", "dataList": [{ "name", "avatar" }] }`，支持 `?source=xxx` 参数 |

3. 运行白盒测试
```shell
./gradlew :server:test
```

### Network GET 示例

`lib/network` 中的 `NetworkApi` 用 Kuikly `NetworkModule.requestGet` 演示了文档中的 GET 用法，解析 `dataList` 为 `Profile` 列表：

- `requestDemoProfiles`：请求官方文档使用的公开 Mock 地址；
- `requestServerProfiles`：请求上面的本地 Ktor `GET /api/profiles`，默认地址按平台自动选择：Android 模拟器用 `http://10.0.2.2:8080`（模拟器访问宿主机），H5 / iOS 模拟器用 `http://127.0.0.1:8080`。真机无法通过这两个地址访问电脑，需由宿主注入页面参数 `pageData.param.serverBaseUrl = "http://<电脑局域网IP>:8080"`，或调用时显式传入 `baseUrl`。

测试页面位于 `shared` 的 `network_test`（`NetworkTestPage.kt`）。在 App 首页的路由页输入 `network_test` 打开，点击两段文字分别发起请求，页面会显示状态与返回的头像/昵称列表。

## 使用脚本生成 / 卸载 lib 模块

工程根目录下提供了 `kuikly模块生成.bat`（Windows 下双击运行），用于快速创建参照 `lib/core` 结构的 Kuikly 模块，或将模块从 Gradle 中卸载（保留文件）。若已用 `一键改项目名与包名.bat` 改过名，生成的模块包名会自动使用新包名。运行后先选择操作：

```text
1 = Add module                 （添加模块 / 重新加载）
2 = Unload module (keep files) （从 Gradle 卸载，保留文件）
```

### 添加模块（选 1）

只需输入模块名（如 `network`），包名会自动生成为 `org.kuikly.yebtdemo1.lib.network`。脚本会：

1. 在 `lib/network/` 下生成 `build.gradle.kts`、`build.ohos.gradle.kts`（鸿蒙构建脚本）以及 `src/commonMain/kotlin/org/kuikly/yebtdemo1/lib/network/Logger.kt`；
2. 在 `settings.gradle.kts` 末尾追加 `include(":lib:network")`；
3. 在 `settings.ohos.gradle.kts` 末尾追加对应的 `include(...)` 和 `project(":lib:network").buildFileName = buildFileName`；
4. 执行 `gradlew.bat projects` 做一次 Gradle 同步；
5. 打印提醒：**还需手动在 `shared/build.gradle.kts` 和 `shared/build.ohos.gradle.kts` 的 commonMain 依赖中加入 `implementation(project(":lib:network"))`**，否则 shared 无法引用该模块。

> 脚本带去重：模块已在 settings 中注册时不会重复写入；若 `lib/<模块名>` 目录已存在（例如之前卸载过但保留了文件），会直接复用原有文件，不会覆盖。

### 卸载模块（选 2）

仅把模块从 Gradle 中卸载，**不会删除任何文件**。输入模块名后需再输入 `Y` 确认；输入其他内容则取消，不做任何改动。确认后脚本会：

1. 从两个 settings 文件中移除该模块的注册行；
2. 保留 `lib/<模块名>` 目录及其中所有文件；
3. 重新执行 Gradle 同步；
4. 提醒手动删除 shared 两个构建文件中对应的 `implementation(project(":lib:<模块名>"))` 依赖。

> 注意：脚本不会改动 `shared/` 下的构建文件。若卸载后仍保留该依赖，Gradle 同步会因找不到 `:lib:<模块名>` 而报错，需先手动移除依赖。

> 之后想重新加载该模块，再次运行脚本选 1 并输入同名模块即可（目录已存在时不会覆盖文件）。鸿蒙端的同步仍需用 DevEco Studio 打开 `app/ohosApp` 完成。
