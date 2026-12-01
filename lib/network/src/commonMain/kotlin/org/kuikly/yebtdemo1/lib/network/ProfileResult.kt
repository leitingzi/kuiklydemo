package org.kuikly.yebtdemo1.lib.network

import org.kuikly.yebtdemo1.lib.core.Profile

sealed interface ProfileResult {
    data class Success(val profiles: List<Profile>) : ProfileResult
    data class Failure(val message: String, val statusCode: Int?, val url: String? = null) : ProfileResult
}