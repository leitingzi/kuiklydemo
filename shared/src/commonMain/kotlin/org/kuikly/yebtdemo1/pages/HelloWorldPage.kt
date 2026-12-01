package org.kuikly.yebtdemo1.pages

import com.tencent.kuikly.core.annotations.Page
import com.tencent.kuikly.core.base.Color
import com.tencent.kuikly.core.base.ViewBuilder
import com.tencent.kuikly.core.module.RouterModule
import com.tencent.kuikly.core.nvi.serialization.json.JSONObject
import com.tencent.kuikly.core.pager.Pager
import com.tencent.kuikly.core.views.Image
import com.tencent.kuikly.core.views.Text
import com.tencent.kuikly.core.views.compose.Button
import org.kuikly.yebtdemo1.lib.core.Logger
import org.kuikly.yebtdemo1.model.ScreenSize

@Page("HelloWorld")
class HelloWorldPage: Pager() {
    override fun created() {
        super.created()
        val pageData = pageData
        val screenSize = ScreenSize(
            width = pageData.deviceWidth,
            height = pageData.deviceHeight,
        )

        Logger.log {
            "screenSize: $screenSize"
        }
    }

    override fun body(): ViewBuilder = {
        val ctx = this

        attr {
            allCenter()
        }

        Text {
            attr {
                text("Hello Kuikly!")
                fontSize(20f)
                fontWeightBold()
            }

            event {
                click { clickParams ->
                    Logger.log { "click: $clickParams" }
                }
            }
        }

        Button {
            attr {
                titleAttr {
                    text("to Compose Page")
                    color(Color(0xFF00CED1))
                }
                size(width = 90f, height = 40f)
            }

            event {
                click { clickParams ->
                    val module = ctx.getModule<RouterModule>(RouterModule.MODULE_NAME)
                    val jsonObject = JSONObject().apply {
                        put("fromHelloWorldPage", "hi")
                    }
                    module?.openPage("HelloCompose", jsonObject)
                }
            }
        }

        Image {
            attr {
                size(50f, 50f)
                src("https://vfiles.gtimg.cn/wupload/xy/componenthub/TbyiIqBP.jpeg")
            }
        }
    }
}