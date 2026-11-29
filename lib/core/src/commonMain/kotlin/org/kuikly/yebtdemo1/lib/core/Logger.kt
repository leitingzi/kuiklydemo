package org.kuikly.yebtdemo1.lib.core

object Logger {
    const val TAG = "Logger"

    fun log(msg: String) {
        println("[$TAG] $msg")
    }

    fun log(tag: String = this.TAG, msg: String) {
        println("[$tag] $msg")
    }

    /**
     * ```kotlin
     * Logger.log {
     *     "hello world"
     * }
     * ```
     * @param msg 日志内容, lambda 返回字符串
     */
    fun log(msg: () -> String) {
        log(TAG, msg())
    }

    fun log(tag: String, msg: () -> String) {
        log(tag, msg())
    }

    fun log(vararg args: Any?) {
        val msg = args.joinToString(
            separator = ", ",
            prefix = "[",
            postfix = "]",
            transform = { it.toString() }
        )
        log(TAG, msg)
    }

    fun logIf(condition: Boolean, msg: () -> String) {
        if (condition) {
            log(TAG, msg())
        }
    }
}