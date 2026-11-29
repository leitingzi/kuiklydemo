#!/bin/zsh
# 构建并运行 macApp（macOS 端 Kuikly Demo）
#
# 用法:
#   ./app/macApp/runMacApp.sh                # 构建并启动（业务产物已存在时跳过 Kotlin 构建）
#   ./app/macApp/runMacApp.sh --sync         # 先重新构建 Kotlin 业务 XCFramework 再启动
#   ./app/macApp/runMacApp.sh --build-only   # 只构建，不启动 App

set -e

PROJECT_DIR="$(cd "$(dirname "$0")/../.." && pwd)"
cd "$PROJECT_DIR"

SYNC=0
BUILD_ONLY=0
for arg in "$@"; do
  case "$arg" in
    --sync) SYNC=1 ;;
    --build-only) BUILD_ONLY=1 ;;
    *) echo "[macApp] 未知参数: $arg" >&2; exit 1 ;;
  esac
done

XCFRAMEWORK="app/macApp/shared/shared.xcframework"
if [ "$SYNC" -eq 1 ] || [ ! -d "$XCFRAMEWORK" ]; then
  echo "[macApp] 构建 Kotlin 业务产物..."
  ./gradlew :shared:podPublishReleaseXCFramework --console=plain
  rm -rf "$XCFRAMEWORK"
  cp -R shared/build/cocoapods/publish/release/shared.xcframework "$XCFRAMEWORK"
fi

DERIVED_DATA="$PROJECT_DIR/app/macApp/build/DerivedData"
BUILD_LOG="$PROJECT_DIR/app/macApp/build/xcodebuild.log"
mkdir -p "$PROJECT_DIR/app/macApp/build"
echo "[macApp] 编译 macApp... (日志: $BUILD_LOG)"
if ! xcodebuild \
  -project app/macApp/macApp.xcodeproj \
  -scheme macApp \
  -configuration Debug \
  -derivedDataPath "$DERIVED_DATA" \
  CODE_SIGNING_ALLOWED=NO \
  build > "$BUILD_LOG" 2>&1; then
  echo "[macApp] 编译失败，日志末尾:" >&2
  tail -60 "$BUILD_LOG" >&2
  exit 1
fi

APP="$DERIVED_DATA/Build/Products/Debug/macApp.app"
echo "[macApp] 构建完成: $APP"

if [ "$BUILD_ONLY" -eq 1 ]; then
  echo "[macApp] --build-only，跳过启动"
  exit 0
fi

echo "[macApp] 启动 App..."
open "$APP"
