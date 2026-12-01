pluginManagement {
    repositories {
        google()
        gradlePluginPortal()
        mavenCentral()
        mavenLocal()
        maven {
            url = uri("https://mirrors.tencent.com/nexus/repository/maven-tencent/")
        }
    }
}

dependencyResolutionManagement {
    repositories {
        google()
        mavenCentral()
        mavenLocal()
        maven {
            url = uri("https://mirrors.tencent.com/nexus/repository/maven-tencent/")
        }
    }
}

rootProject.name = "kuiklydemo"

val buildFileName = "build.ohos.gradle.kts"
rootProject.buildFileName = buildFileName

include(":app:androidApp")
include(":shared")
project(":shared").buildFileName = buildFileName

include(":lib:core")
project(":lib:core").buildFileName = buildFileName

include(":lib:network")
project(":lib:network").buildFileName = buildFileName
