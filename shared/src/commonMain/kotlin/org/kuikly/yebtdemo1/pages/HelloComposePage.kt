package org.kuikly.yebtdemo1.pages

import androidx.compose.runtime.*
import com.tencent.kuikly.compose.ComposeContainer
import com.tencent.kuikly.compose.foundation.Image
import com.tencent.kuikly.compose.foundation.layout.*
import com.tencent.kuikly.compose.material3.Button
import com.tencent.kuikly.compose.material3.MaterialTheme
import com.tencent.kuikly.compose.material3.Text
import com.tencent.kuikly.compose.resources.DrawableResource
import com.tencent.kuikly.compose.resources.InternalResourceApi
import com.tencent.kuikly.compose.resources.painterResource
import com.tencent.kuikly.compose.setContent
import com.tencent.kuikly.compose.ui.Alignment
import com.tencent.kuikly.compose.ui.Modifier
import com.tencent.kuikly.compose.ui.platform.LocalActivity
import com.tencent.kuikly.compose.ui.unit.dp
import com.tencent.kuikly.compose.ui.unit.sp
import com.tencent.kuikly.core.annotations.Page
import com.tencent.kuikly.core.base.attr.ImageUri

@Page("HelloCompose")
class HelloComposePage : ComposeContainer() {
    override fun created() {
        super.created()
        val pageData = pageData
    }

    override fun willInit() {
        super.willInit()
        setContent {
            MaterialTheme {
                HelloComposeScreen()
            }
        }
    }
}

@OptIn(InternalResourceApi::class)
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

            val imageUri = ImageUri
                .commonAssets("compose_multiplatform.png")
                .toUrl(LocalActivity.current.pageName)
            Image(
                painter = painterResource(DrawableResource(imageUri)),
                contentDescription = null,
                modifier = Modifier
                    .align(Alignment.CenterHorizontally)
                    .size(120.dp),
            )
        }
    }
}
