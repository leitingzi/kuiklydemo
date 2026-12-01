package org.kuikly.yebtdemo1.lib.network

object Logger {
    const val TAG = "Logger"

    fun log(msg: String) {
        println("[$TAG] $msg")
    }

    fun log(tag: String = this.TAG, msg: String) {
        println("[$tag] $msg")
    }

    fun log(msg: () -> String) {
        log(TAG, msg())
    }

    fun log(tag: String, msg: () -> String) {
        log(tag, msg())
    }

    fun log(vararg args: Any?) {
        val msg = args.joinToString(", ", "[", "]") { it.toString() }
        log(TAG, msg)
    }

    fun logIf(condition: Boolean, msg: () -> String) {
        if (condition) {
            log(TAG, msg())
        }
    }
}
