package org.kuikly.yebtdemo1.pages

import com.tencent.kuikly.core.annotations.Page
import com.tencent.kuikly.core.base.Color
import com.tencent.kuikly.core.base.ViewBuilder
import com.tencent.kuikly.core.directives.vforIndex
import com.tencent.kuikly.core.reactive.handler.observable
import com.tencent.kuikly.core.reactive.handler.observableList
import com.tencent.kuikly.core.views.Image
import com.tencent.kuikly.core.views.Scroller
import com.tencent.kuikly.core.views.Text
import com.tencent.kuikly.core.views.View
import org.kuikly.yebtdemo1.RouterNavBar
import org.kuikly.yebtdemo1.base.BasePager
import org.kuikly.yebtdemo1.lib.network.NetworkApi
import org.kuikly.yebtdemo1.lib.core.Profile
import org.kuikly.yebtdemo1.lib.network.ProfileResult

@Page("network_test")
internal class NetworkTestPage : BasePager() {

    private var status by observable("点击按钮发起 GET 请求")
    private var profiles by observableList<Profile>()

    override fun body(): ViewBuilder {
        val ctx = this
        return {
            attr {
                backgroundColor(Color.WHITE)
            }

            RouterNavBar {
                attr {
                    title = "Network GET 测试"
                }
            }

            Scroller {
                attr {
                    flex(1f)
                    padding(16f)
                }

                Text {
                    attr {
                        text("1. Kuikly 文档示例（公开 Mock，H5 受 CORS 限制）")
                        fontSize(16f)
                        fontWeightBold()
                    }
                    event {
                        click { ctx.requestDemo() }
                    }
                }

                Text {
                    attr {
                        text("2. 本地 Ktor GET /api/profiles")
                        fontSize(16f)
                        fontWeightBold()
                        marginTop(12f)
                    }
                    event {
                        click { ctx.requestServer() }
                    }
                }

                Text {
                    attr {
                        text(ctx.status)
                        fontSize(14f)
                        color(Color.GRAY)
                        marginTop(16f)
                    }
                }

                vforIndex({ ctx.profiles }) { item, index, count ->
                    View {
                        attr {
                            height(60f)
                            flexDirectionRow()
                            alignItemsCenter()
                            marginTop(8f)
                            if (index % 2 == 0) {
                                backgroundColor(Color(0xFFF2F2F2))
                            }
                        }
                        Image {
                            attr {
                                size(40f, 40f)
                                src(item.avatar)
                            }
                        }
                        Text {
                            attr {
                                marginLeft(12f)
                                fontSize(16f)
                                text(item.name)
                            }
                        }
                    }
                }
            }
        }
    }

    private fun requestDemo() {
        startRequest("公开 Mock")
        NetworkApi.requestDemoProfiles(this) { handleResult(it) }
    }

    private fun requestServer() {
        startRequest("本地 Ktor")
        NetworkApi.requestServerProfiles(this) { handleResult(it) }
    }

    private fun startRequest(label: String) {
        profiles.clear()
        status = "$label 请求中..."
    }

    private fun handleResult(result: ProfileResult) {
        when (result) {
            is ProfileResult.Success -> {
                profiles.addAll(result.profiles)
                status = "成功：${result.profiles.size} 条数据"
            }
            is ProfileResult.Failure -> {
                val urlInfo = result.url?.let { " url=$it" } ?: ""
                status = "失败：${result.message}（statusCode=${result.statusCode}）$urlInfo"
            }
        }
    }
}
