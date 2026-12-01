val ktorVersion = "3.1.0"

plugins {
    kotlin("jvm")
    application
}

dependencies {
    implementation("ch.qos.logback:logback-classic:1.5.6")

    implementation("io.ktor:ktor-server-core:$ktorVersion")
    implementation("io.ktor:ktor-server-netty:$ktorVersion")
    implementation("io.ktor:ktor-server-content-negotiation:$ktorVersion")
    implementation("io.ktor:ktor-serialization-kotlinx-json:$ktorVersion")
    // ktor 只把 serialization-json 暴露为 runtime，示例接口需要用到 JsonObject 构建 JSON
    implementation("org.jetbrains.kotlinx:kotlinx-serialization-json:1.8.0")

    implementation(project(":lib:core"))

    // 白盒测试：用 testApplication 直接装载 Application.module()
    testImplementation("io.ktor:ktor-server-test-host:$ktorVersion")
    testImplementation(kotlin("test-junit5"))
}

kotlin {
    jvmToolchain(17)
}

tasks.test {
    useJUnitPlatform()
}

application {
    mainClass.set("org.kuikly.yebtdemo1.ApplicationKt")
}
