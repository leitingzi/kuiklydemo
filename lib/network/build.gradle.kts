plugins {
    kotlin("multiplatform")
    id("com.android.library")
}

kotlin {
    androidTarget {
        compilations.all {
            kotlinOptions {
                jvmTarget = "11"
            }
        }
    }

    js(IR) {
        browser()
        binaries.executable()
    }

    sourceSets {
        androidMain.dependencies {
            compileOnly("com.tencent.kuikly-open:core-render-android:${Version.getKuiklyVersion()}")
        }
        commonMain.dependencies {
            implementation(project(":lib:core"))
            implementation("com.tencent.kuikly-open:core:${Version.getKuiklyVersion()}")
        }
    }

    iosX64()
    iosArm64()
    iosSimulatorArm64()
    macosArm64()
    macosX64()
}

android {
    namespace = "org.kuikly.yebtdemo1.lib.network"
    compileSdk = 34

    defaultConfig {
        minSdk = 21
        targetSdk = 30
    }

    compileOptions {
        sourceCompatibility = JavaVersion.VERSION_11
        targetCompatibility = JavaVersion.VERSION_11
    }
}
