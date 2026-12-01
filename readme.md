# Kuikly 多端模板项目

## 项目说明

基于 Kotlin Multiplatform + Kuikly 的多端模板工程。在 `shared` 中编写一套业务代码，可同时运行到 Android、iOS、macOS、鸿蒙（HarmonyOS NEXT）、H5 和微信小程序等平台；  
各平台的宿主壳工程统一放在 `app/` 目录下。`lib/core` 中的公共代码（如 `Logger`）除供各端复用外，还通过 JVM target 被 server 模块（Ktor 服务端）共享。

### 目录结构

```
kuiklydemo/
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
│   └── src/
│       ├── main/kotlin/.../Application.kt        # 服务入口与路由
│       └── test/kotlin/.../ApplicationTest.kt    # 白盒测试（testApplication）
├── build.gradle.kts / settings.gradle.kts             # 常规（非鸿蒙）Gradle 构建
└── build.ohos.gradle.kts / settings.ohos.gradle.kts   # 鸿蒙 Gradle 构建
```

## 使用脚本生成 / 卸载 lib 模块

工程根目录下提供了 `kuikly模块生成.bat`（Windows 下双击运行），用于快速创建参照 `lib/core` 结构的 Kuikly 模块，或将模块从 Gradle 中卸载（保留文件）。运行后先选择操作：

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

### 两套 DSL

`shared` 中 Kuikly 自研 DSL 与 Compose DSL 共存，按**页面粒度**使用，互不影响：

- **自研 DSL**：继承 `Pager`，重写 `body(): ViewBuilder`，用 `Text { attr { ... } }` 方式声明 UI（见 `HelloWorldPage.kt`）。
- **Compose DSL**：继承 `ComposeContainer`，在 `willInit()` 中调用 `setContent { ... }`（见 `HelloComposePage.kt`）。
- 每个页面通过 `@Page("页面名")` 注册，宿主端按 `pageName` 打开对应页面。
- 各端启动后默认进入 `router` 页，在输入框中输入 `HelloWorld` 或 `HelloCompose` 可体验两套 DSL 示例，输入 `network_test` 可体验网络请求示例。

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

### 修改项目配置

1. 指定 Gradle 使用的 JDK 17（`gradle.properties`）

先查看本机 JDK 路径：
```shell
# Windows
where.exe java
# 去掉末尾的 \bin\java.exe

# macOS
/usr/libexec/java_home
```

在 `gradle.properties` 中配置（替换 `<...>` 为你的实际路径；注意 properties 文件中 Windows 路径的反斜杠要写成两个）：
```properties
# Windows 示例
org.gradle.java.home=C:\\Users\\<用户名>\\.jdks\\jbr-17.0.14
# macOS 示例
org.gradle.java.home=/Users/<用户名>/Library/Java/JavaVirtualMachines/jbr-17.0.14/Contents/Home
```

2. 设置 Gradle 下载源（`gradle/wrapper/gradle-wrapper.properties`）
```properties
# 官方
distributionUrl=https\://services.gradle.org/distributions/gradle-8.7-all.zip
# 腾讯镜像（可选）
distributionUrl=https\://mirrors.cloud.tencent.com/gradle/gradle-8.7-all.zip
```

3. Android SDK：首次用 Android Studio 打开工程根目录时会自动生成 `local.properties`（`sdk.dir`），无需手动修改。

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

工具栏下拉框中选择 `macApp`，点击运行；或使用脚本：
```shell
./app/macApp/runMacApp.sh                # 构建并启动（已有业务产物时跳过 Kotlin 构建）
./app/macApp/runMacApp.sh --sync         # 先重新构建 Kotlin 业务 XCFramework 再启动
./app/macApp/runMacApp.sh --build-only   # 只构建，不启动
```

### 运行鸿蒙 App

1. 用 DevEco Studio 打开 `app/ohosApp` 目录。
2. 运行前先配置签名：File -> Project Structure -> Signing Configs（也可参考 `app/ohosApp/runOhosApp.sh` 中的提示）。
3. 在 `app/ohosApp/local.properties` 中配置（文件不存在则新建；`kuikly.projectPath` 是相对 `ohosApp` 目录、指向仓库根的路径，宿主工程位于 `app/` 下时为 `../../`）：
```properties
kuikly.projectPath=../../
kuikly.moduleName=shared
kuikly.ohosGradleSettings=settings.ohos.gradle.kts
# macOS / Linux
kuikly.javaHome=/Users/<用户名>/Library/Java/JavaVirtualMachines/jbr-17.0.14/Contents/Home
# Windows
kuikly.javaHome=C:\\Users\\<用户名>\\.jdks\\jbr-17.0.14
```
4. 工具栏下拉框中选择 `ohosApp`，点击运行。

> 也可执行 `./app/ohosApp/runOhosApp.sh`，但脚本内置 macOS 版 DevEco Studio 路径，运行前需先启动模拟器并完成签名。

### 运行 H5 App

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

#### H5 端出现 `NetworkError: Failed to fetch (statusCode=-1002)`

`-1002` 表示 **网络层失败**（`fetch` 被浏览器拒绝），先看地址，再看 CORS：

1. **地址是否正确（最常见）**：`10.0.2.2` 只在 Android 模拟器里指向宿主机。在 H5 / 浏览器里它指向别的机器（公司网络下还可能被网关拦截并 302 到登录页），必然 `Failed to fetch`。`NetworkApi` 现在按平台自动选地址，H5 用 `http://127.0.0.1:8080`，可用 `curl http://127.0.0.1:8080/api/profiles` 先验证服务端本身没问题；
2. **CORS**：Kuikly H5 的 `NetworkModule` 内部用 `fetch(url, { mode: 'cors', credentials: 'include' })`，且 GET 也带 `Content-Type: application/json`，因此浏览器会先发 `OPTIONS` 预检。服务端已回显 `Origin`、返回 `Access-Control-Allow-Credentials: true` 并处理了预检，本地接口在 H5 可直接调试；公开 Mock 返回 `Access-Control-Allow-Origin: *`，与 `credentials: include` 不兼容，浏览器直接判失败；
3. 公开 Mock 示例在 Android / iOS 等原生端可正常使用（原生端不走浏览器 CORS）。若一定要在 H5 请求公开 Mock，需要通过同源代理（如 whistle / nginx）转发后再用相对地址访问，不能从 Kuikly 的 `NetworkModule` 参数里关闭 `credentials`。

#### 安卓真机访问本地 Ktor

`127.0.0.1` 和 `10.0.2.2` 在真机上都指向手机自己，必须改用**电脑的局域网 IP**。本项目已在 `app/androidApp/.../KuiklyRenderActivity.kt` 中预留 `SERVER_BASE_URL` 常量，注入到页面参数 `serverBaseUrl`，`NetworkApi` 会优先使用它。把常量改成电脑当前的局域网 IP（可用 `ipconfig` 查看，例如 `http://192.168.1.10:8080`），模拟器测试时把它设为 `""`。

前提：

1. 手机和电脑在同一局域网（公司网络若有 AP 隔离，可用手机热点让电脑连入）；
2. Ktor 已绑定 `0.0.0.0:8080`（`Application.kt` 中已配置），Windows 防火墙允许 8080 入站；
3. 先用手机浏览器打开 `http://<电脑IP>:8080/`，看到 `Hello Ktor!` 后再测 App；
4. AndroidManifest 已配置 `networkSecurityConfig`，允许明文 HTTP（`targetSdk 34` 下必须）。
