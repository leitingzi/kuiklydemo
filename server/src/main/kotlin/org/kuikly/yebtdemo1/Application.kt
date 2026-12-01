package org.kuikly.yebtdemo1

import io.ktor.http.HttpStatusCode
import io.ktor.serialization.kotlinx.json.*
import io.ktor.server.application.*
import io.ktor.server.engine.*
import io.ktor.server.netty.*
import io.ktor.server.plugins.contentnegotiation.*
import io.ktor.server.response.*
import io.ktor.server.routing.*
import kotlinx.serialization.json.*
import org.kuikly.yebtdemo1.lib.core.Logger
import org.kuikly.yebtdemo1.lib.core.Profile

fun main() {
    Logger.log("Ktor server starting!")
    embeddedServer(
        factory = Netty,
        port = 8080,
        host = "0.0.0.0",
        module = Application::module
    ).start(wait = true)
}

fun Application.module() {
    install(ContentNegotiation) {
        json(
            Json {
                prettyPrint = true
                ignoreUnknownKeys = true
            }
        )
    }

    routing {
        get("/") {
            Logger.log("GET /")
            call.respondText("Hello Ktor!")
        }

        // Kuikly H5 的 fetch 使用 credentials: include，且 GET 也带 Content-Type: application/json，
        // 因此浏览器会先发 OPTIONS 预检；跨域响应不能回 *, 必须回显具体 Origin。
        options("/api/profiles") {
            call.applyCorsHeaders()
            call.response.header("Access-Control-Allow-Methods", "GET, OPTIONS")
            call.response.header("Access-Control-Allow-Headers", "Content-Type")
            call.respond(HttpStatusCode.NoContent)
        }

        // GET 示例：返回与 Kuikly 文档相同的数据结构 { dataList: [{ name, avatar }] }
        get("/api/profiles") {
            val source = call.request.queryParameters["source"] ?: "unknown"
            Logger.log("GET /api/profiles source=$source")

            call.applyCorsHeaders()

            val profiles = listOf(
                Profile("小红", "https://vfiles.gtimg.cn/wuji_dashboard/xy/componenthub/SmA5owm4.jpeg"),
                Profile("小鸡", "https://vfiles.gtimg.cn/wuji_dashboard/xy/componenthub/nm6gqV8J.jpeg"),
            )

            val response = buildJsonObject {
                put("source", source)
                put("dataList", profiles.toJsonArray())
            }
            call.respond(response)
        }
    }
}

private fun ApplicationCall.applyCorsHeaders() {
    val origin = request.headers["Origin"]
    if (!origin.isNullOrBlank()) {
        response.header("Access-Control-Allow-Origin", origin)
        response.header("Access-Control-Allow-Credentials", "true")
        response.header("Vary", "Origin")
    }
}

fun Profile.toJsonObject(): JsonObject = buildJsonObject {
    put("name", name)
    put("avatar", avatar)
}

fun List<Profile>.toJsonArray(): JsonArray = buildJsonArray {
    forEach { profile ->
        add(profile.toJsonObject())
    }
}
