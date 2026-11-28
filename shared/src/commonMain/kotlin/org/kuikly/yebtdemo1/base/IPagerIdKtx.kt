package org.kuikly.yebtdemo1.base

import com.tencent.kuikly.core.base.PagerScope
import com.tencent.kuikly.core.timer.setTimeout as kuiklySetTimeOut


/**
 * 老的方式:，需要显式传递 pagerId
 * ```kotlin
 * Utils.bridgeModule(pagerId).reportPageCostTimeForError()
 * ```
 *
 * 新方式：无需显式传递 pagerId
 * ```kotlin
 * bridgeModule.reportPageCostTimeForError()
 * ```
 */
internal val PagerScope.bridgeModule: BridgeModule
    get() = Utils.bridgeModule(pagerId)


internal fun PagerScope.setTimeout(
    delay: Int,
    callback: () -> Unit
): String {
    return kuiklySetTimeOut(pagerId, delay, callback)
}

internal fun PagerScope.logToNative(content: String) {
    Utils.logToNative(pagerId, content)
}