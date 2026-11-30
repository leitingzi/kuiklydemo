## 环境准备
### 必备工具
[JetBrains ToolBox](https://www.jetbrains.com/toolbox-app/)  
Android Studio (可在JetBrains ToolBox中下载) (需要kotlin multiplatform插件和Kuikly插件)  
IntelliJ IDEA (可在JetBrains ToolBox中下载)    
Xcode  
[Dev Studio ](https://developer.huawei.com/consumer/cn/deveco-studio/) 
[微信开发者工具](https://developers.weixin.qq.com/miniprogram/dev/devtools/stable_backup.html)  

### 安装 xcode 命令行工具
```shell
xcode-select --install
```

### 安装 CocoaPods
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
1. 设置项目 jdk17 `gradle.properties`
查看 jdk 路径
```shelldistributionUrl=https\://services.gradle.org/distributions/gradle-8.7-all.zip
# windows
where.exe java
# 去掉最后的 \bin\java.exe
# macos
/usr/libexec/java_home
```
```properties
# windows
org.gradle.java.home=C:\\Users\\v_yebtang\\.jdks\\jbrsdk_jcef-17.0.14
# macos
org.gradle.java.home=/Users/tangxiebin/Library/Java/JavaVirtualMachines/jbr-17.0.14/Contents/Home
```
2. 设置项目的 gradle 源 `gradle/wrapper/gradle-wrapper.properties`
```properties
# 官方
distributionUrl=https\://services.gradle.org/distributions/gradle-8.7-all.zip
# 腾讯镜像
distributionUrl=https\://mirrors.cloud.tencent.com/gradle/gradle-8.7-all.zip
```

## 运行 android App
1. 工具栏下拉框中选择 androidApp, 然后运行

## 运行 ios App
1. 首次运行 iOS 的话, 需要先进入 app/iosApp 目录, 执行下面步骤
```shell
cd app/iosApp
```
```shell
pod install --repo-update
```
2. 工具栏下拉框中选择 iosApp, 然后运行

## 运行 mac App
1. 工具栏下拉框中选择 macApp 然后运行
2. 或者使用shell运行 macApp  
构建并且启动
```shell
./app/macApp/runMacApp.sh
```
先构建 Kotlin 业务 XCFramework 再启动
```shell
./app/macApp/runMacApp.sh --sync
```
只构建，不启动
```shell
./app/macApp/runMacApp.sh --build-only
```

## 运行 鸿蒙 App
1. 首次运行 Ohos 的话, 需要用鸿蒙 DevEco-Studio 打开 app/ohosApp 目录
2. 在运行之前 App 之前, 需要执行签名操作 File -> Project Structure -> Signing Configs
3. 在 `app/ohosApp/local.properties` 里配置仓库根路径和 JDK 路径（`kuikly.projectPath` 是相对 ohosApp 目录、指向仓库根的路径，宿主工程移入 app/ 后需为 `../../`）
macos/linux
```properties
kuikly.projectPath=../../
kuikly.javaHome=/Users/tangxiebin/Library/Java/JavaVirtualMachines/jbr-17.0.14/Contents/Home
```
windows
```properties
kuikly.projectPath=../../
kuikly.javaHome=C:\Users\55338\.jdks\jbr-17.0.14
```
4. 工具栏下拉框中选择 ohosApp 然后运行  

## 运行 h5 App
1. 如果没有 npm 包则需要先安装 nodeJS 和 npm
```shell
brew install node
```
再 npm install 安装一下依赖
```shell
npm install
```
2. 运行 dev server 服务器
```shell
npm run serve
```
3. 编译 h5App 代码成 js
```shell
./gradlew :shared:packLocalJsBundleDebug
```
4. 拷贝 assets 资源到 dev server
```shell
./gradlew :app:h5App:copyAssetsToWebpackDevServer
```
5. 运行 h5App 服务器
```shell
./gradlew :app:h5App:jsBrowserDevelopmentRun -t
```
6. 在 [浏览器](http://localhost:8080/) 中查看效果(localhost:8080)  

## 运行 微信小程序
1. 编译 shared 代码成 js
```shell
./gradlew :shared:packLocalJsBundleDebug
```
2. 运行 miniApp 服务器
```shell
./gradlew :app:miniApp:jsMiniAppDevelopmentWebpack
```
3. 使用微信小程序开发者工具打开 app/miniApp 下的 dist 目录
4. 在微信开发者工具中, 根据你的实际页面, 修改 `app.json` 里面的 pages 数组和在 pages 里新建对应的页面
5. 在微信开发者工具中编译运行
