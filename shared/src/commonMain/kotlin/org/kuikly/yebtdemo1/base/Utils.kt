package org.kuikly.yebtdemo1.base

import com.tencent.kuikly.core.base.BaseObject
import com.tencent.kuikly.core.manager.BridgeManager
import com.tencent.kuikly.core.manager.PagerManager

internal object Utils : BaseObject() {

    fun bridgeModule(pager: String): BridgeModule {
        return PagerManager.getPager(pager).acquireModule(BridgeModule.MODULE_NAME)
    }

    fun logToNative(pagerId: String, content: String) {
        bridgeModule(pagerId).log(content)
    }

    fun currentBridgeModule(pagerId: String): BridgeModule {
        return PagerManager.getPager(pagerId).acquireModule(BridgeModule.MODULE_NAME)
    }

    fun convertToPriceStr(price: Long): String {
        return (price / 100f).toString()
    }
}