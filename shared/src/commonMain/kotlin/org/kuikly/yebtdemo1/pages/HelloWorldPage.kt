package org.kuikly.yebtdemo1.pages

import com.tencent.kuikly.core.annotations.Page
import com.tencent.kuikly.core.base.ViewBuilder
import com.tencent.kuikly.core.pager.Pager
import com.tencent.kuikly.core.views.Image
import com.tencent.kuikly.core.views.Text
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

        Image {
            attr {
                size(50f, 50f)
                src("https://vfiles.gtimg.cn/wupload/xy/componenthub/TbyiIqBP.jpeg")
            }
        }
    }
}