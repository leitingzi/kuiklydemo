package org.kuikly.yebtdemo1.lib.network

import com.tencent.kuikly.core.module.NetworkModule
import com.tencent.kuikly.core.nvi.serialization.json.JSONArray
import com.tencent.kuikly.core.nvi.serialization.json.JSONObject
import com.tencent.kuikly.core.pager.Pager
import org.kuikly.yebtdemo1.lib.core.Profile

/**
 * 使用 Kuikly NetworkModule 发送 GET 请求的示例。
 *
 * 回调直接返回解析后的数据，页面无需关心 JSONObject 的解析细节。
 */
object NetworkApi {

    /** 官方文档 DevGuide/network.html 中使用的公开 Mock 接口 */
    const val DEMO_URL = "https://11006487-ff05-41ed-98bd-200377b92859.mock.pstmn.io/NetworkModule"

    /** 本地 Ktor 服务地址；Android 模拟器访问宿主机需要用 10.0.2.2 */
    const val DEFAULT_SERVER_BASE_URL = "http://10.0.2.2:8080"

    private const val PROFILES_PATH = "/api/profiles"

    /**
     * 示例一：请求公开 Mock 接口，数据结构为 { dataList: [{ name, avatar }] }
     */
    fun requestDemoProfiles(pager: Pager, callback: (ProfileResult) -> Unit) {
        requestProfiles(pager, DEMO_URL, JSONObject(), callback)
    }

    /**
     * 示例二：请求本地 Ktor 服务的 GET /api/profiles。
     *
     * @param baseUrl 例如模拟器用 http://10.0.2.2:8080，浏览器/iOS 模拟器可用 http://localhost:8080
     */
    fun requestServerProfiles(
        pager: Pager,
        baseUrl: String = DEFAULT_SERVER_BASE_URL,
        callback: (ProfileResult) -> Unit
    ) {
        requestProfiles(
            pager,
            baseUrl.trimEnd('/') + PROFILES_PATH,
            JSONObject().apply { put("source", "kuikly") },
            callback
        )
    }

    private fun requestProfiles(
        pager: Pager,
        url: String,
        param: JSONObject,
        callback: (ProfileResult) -> Unit
    ) {
        val module = pager.acquireModule<NetworkModule>(NetworkModule.MODULE_NAME)
        module.requestGet(url = url, param = param) { data, success, errorMsg, response ->
            if (!success) {
                val msg = errorMsg.ifEmpty { "请求失败" }
                val result = ProfileResult.Failure(msg, response.statusCode)
                callback(result)
                return@requestGet
            }

            val dataList = data.optJSONArray("dataList") ?: JSONArray()
            val range = 0 until dataList.length()
            val profiles = range.mapNotNull { index ->
                val item = dataList.optJSONObject(index) ?: return@mapNotNull null
                val name = item.optString("name")
                val avatar = item.optString("avatar")
                Profile(name = name, avatar = avatar)
            }
            callback(ProfileResult.Success(profiles))
        }
    }
}