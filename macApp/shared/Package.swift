// swift-tools-version: 6.4
// The swift-tools-version declares the minimum version of Swift required to build this package.

import PackageDescription

let package = Package(
    name: "shared",
    platforms: [
        .macOS(.v12)
    ],
    products: [
        .library(
            name: "shared",
            targets: ["shared"]
        ),
        .library(
            name: "SharedResource",
            targets: ["SharedResource"]
        ),
    ],
    targets: [
        .binaryTarget(
            name: "shared",
            path: "./shared.xcframework"
        ),
        .target(
            name: "SharedResource",
            resources: [
                .copy("KuiklyResources")
            ],
        ),
    ]
)
