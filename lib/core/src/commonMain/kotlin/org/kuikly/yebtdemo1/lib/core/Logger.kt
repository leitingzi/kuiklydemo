package org.kuikly.yebtdemo1.lib.core

object Logger {
    val tag = "Logger"

    private fun log(tag: String = this.tag, msg: String) {
        println("[$tag] $msg")
    }

    fun log(msg: () -> String) {
        log(tag, msg())
    }

    fun log(tag: String, msg: () -> String) {
        log(tag, msg())
    }
}