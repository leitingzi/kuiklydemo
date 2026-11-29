package org.kuikly.yebtdemo1.pages

import androidx.compose.runtime.Composable
import androidx.compose.runtime.getValue
import androidx.compose.runtime.mutableIntStateOf
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.remember
import androidx.compose.runtime.setValue
import com.tencent.kuikly.compose.ComposeContainer
import com.tencent.kuikly.compose.foundation.layout.Box
import com.tencent.kuikly.compose.foundation.layout.Column
import com.tencent.kuikly.compose.foundation.layout.fillMaxSize
import com.tencent.kuikly.compose.foundation.layout.padding
import com.tencent.kuikly.compose.material3.Button
import com.tencent.kuikly.compose.material3.MaterialTheme
import com.tencent.kuikly.compose.material3.Text
import com.tencent.kuikly.compose.setContent
import com.tencent.kuikly.compose.ui.Alignment
import com.tencent.kuikly.compose.ui.Modifier
import com.tencent.kuikly.compose.ui.unit.dp
import com.tencent.kuikly.compose.ui.unit.sp
import com.tencent.kuikly.core.annotations.Page

@Page("HelloCompose")
class HelloComposePage : ComposeContainer() {
    override fun willInit() {
        super.willInit()
        setContent {
            MaterialTheme {
                HelloComposeScreen()
            }
        }
    }
}

@Composable
private fun HelloComposeScreen() {
    var count by remember { mutableIntStateOf(0) }

    Box(
        modifier = Modifier
            .padding(16.dp)
            .fillMaxSize()
    ) {
        Column (
            modifier = Modifier.align(Alignment.Center)
        ) {
            Text(
                text = "Hello Kuikly Compose, count = $count",
                fontSize = 20.sp,
                modifier = Modifier.align(Alignment.CenterHorizontally),
            )
            Button(
                onClick = { count++ },
                modifier = Modifier.align(Alignment.CenterHorizontally),
            ) {
                Text(text = "Click me")
            }
        }
    }
}
