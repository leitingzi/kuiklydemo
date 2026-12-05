plugins {
    kotlin("multiplatform")
    id("com.android.library")
    id("com.google.devtools.ksp")
}

kotlin {
    androidTarget {
        compilations.all {
            kotlinOptions {
                jvmTarget = "11"
            }
        }
    }

    ohosArm64()

    sourceSets {
        val androidMain by getting {
            dependencies {
                compileOnly("com.tencent.kuikly-open:core-render-android:${Version.getKuiklyOhosVersion()}")
            }
        }
        val commonMain by getting {
            dependencies {
                implementation(project(":lib:core"))
                implementation("com.tencent.kuikly-open:core:${Version.getKuiklyOhosVersion()}")
            }
        }
    }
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
