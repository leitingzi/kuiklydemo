object BuildPlugin {
    val kuikly: String by lazy {
        val kuiklyVersion = Version.getKuiklyVersion()
        "com.tencent.kuikly-open:core-gradle-plugin:$kuiklyVersion"
    }
}