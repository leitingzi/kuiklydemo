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

    /** Android 模拟器访问宿主机需要用 10.0.2.2 */
    const val ANDROID_EMULATOR_SERVER_BASE_URL = "http://10.0.2.2:8080"

    /** H5 / iOS 模拟器等与宿主机共享网络的平台用 127.0.0.1 */
    const val LOCAL_SERVER_BASE_URL = "http://127.0.0.1:8080"

    private const val PROFILES_PATH = "/api/profiles"

    /**
     * 按平台选择默认地址：Android 模拟器走 10.0.2.2，其余平台走 127.0.0.1。
     * 真机可通过页面参数 pageData.param.serverBaseUrl 注入电脑局域网地址，
     * 例如 http://192.168.1.10:8080，无需改动 commonMain 代码。
     */
    private fun defaultServerBaseUrl(pager: Pager): String {
        val overridden = pager.pageData.params.optString(PARAM_SERVER_BASE_URL, "")
        if (overridden.isNotBlank()) return overridden
        return if (pager.pageData.isAndroid) ANDROID_EMULATOR_SERVER_BASE_URL else LOCAL_SERVER_BASE_URL
    }

    private const val PARAM_SERVER_BASE_URL = "serverBaseUrl"

    /**
     * 示例一：请求公开 Mock 接口，数据结构为 { dataList: [{ name, avatar }] }
     */
    fun requestDemoProfiles(pager: Pager, callback: (ProfileResult) -> Unit) {
        requestProfiles(pager, DEMO_URL, JSONObject(), callback)
    }

    /**
     * 示例二：请求本地 Ktor 服务的 GET /api/profiles。
     *
     * @param baseUrl 默认按平台自动选择：Android 模拟器用 http://10.0.2.2:8080，
     *                H5 / iOS 模拟器用 http://127.0.0.1:8080；真机可传入电脑的局域网 IP
     */
    fun requestServerProfiles(
        pager: Pager,
        baseUrl: String = defaultServerBaseUrl(pager),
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
                val result = ProfileResult.Failure(msg, response.statusCode, url)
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