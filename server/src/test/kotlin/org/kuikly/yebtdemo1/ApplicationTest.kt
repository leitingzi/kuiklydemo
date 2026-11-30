package org.kuikly.yebtdemo1

import io.ktor.client.request.*
import io.ktor.http.*
import io.ktor.server.testing.*
import kotlin.test.Test
import kotlin.test.assertEquals

class ApplicationTest {

    private fun testKtorApplication(block: suspend ApplicationTestBuilder.() -> Unit) = testApplication {
        application {
            module()
        }
        block()
    }

    @Test
    fun basicTest() = testKtorApplication {
        val response = client.get("/")
        assertEquals(HttpStatusCode.OK, response.status)
    }
}
