package org.kuikly.yebtdemo1.lib.core

object Logger {
    fun log(msg: String) {
        println(msg)
    }

    fun log(msg: () -> String) {
        println(msg())
    }
}