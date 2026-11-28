package org.kuikly.yebtdemo1.pages

import com.tencent.kuikly.core.annotations.Page
import com.tencent.kuikly.core.base.ViewBuilder
import com.tencent.kuikly.core.pager.Pager
import com.tencent.kuikly.core.views.Text

@Page("HelloWorld")
class HelloWorldPage: Pager() {
    override fun body(): ViewBuilder {
        return {
            attr {
                allCenter()
            }

            Text {
                attr {
                    text("hello kuikly!")
                    fontSize(14f)
                }
            }
        }
    }
}