#!/usr/bin/env bash
set -u

ROOT="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd -P)"

pause() {
  if [ -t 0 ]; then
    printf '\nPress Enter to exit...'
    IFS= read -r _ || true
  fi
}

fail() {
  printf '\n[ERROR] %s\n' "$1" >&2
  printf 'Operation failed.\n' >&2
  pause
  exit 1
}

valid_module_name() {
  local name=$1
  [ -n "$name" ] || return 1
  [ "$name" != "." ] && [ "$name" != ".." ] || return 1
  printf '%s' "$name" | grep -Eq '^[A-Za-z0-9._-]+$' || return 1
  return 0
}

append_once() {
  local file=$1 line=$2
  [ -f "$file" ] || return 0
  if ! grep -Fxq -- "$line" "$file"; then
    printf '\n%s\n' "$line" >> "$file"
  fi
}

remove_line() {
  local file=$1 line=$2 tmp
  [ -f "$file" ] || return 0
  tmp="${file}.kuikly_tmp.$$"
  grep -Fvx -- "$line" "$file" > "$tmp" || true
  cat "$tmp" > "$file"
  rm -f "$tmp"
}

sync_gradle() {
  local step=$1 rc
  printf '%s Running Gradle sync...\n' "$step"
  (
    cd "$ROOT" || exit 1
    if [ -f ./gradlew ]; then
      if [ -x ./gradlew ]; then
        ./gradlew projects
      else
        sh ./gradlew projects
      fi
    else
      printf '[WARN] gradlew not found; Gradle sync skipped.\n'
    fi
  )
  rc=$?
  if [ "$rc" -eq 0 ]; then
    printf '[OK] Gradle sync completed.\n'
  else
    printf '[WARN] Gradle sync returned errors - please check the output above.\n'
  fi
}

add_module() {
  local MODULE PACKAGE MODDIR PKGPATH SRCDIR

  printf '\nEnter module name (e.g. network): '
  IFS= read -r MODULE || fail 'Failed to read module name.'
  valid_module_name "$MODULE" || fail "Invalid module name: '$MODULE'. Use only letters, digits, '.', '_' or '-'."

  PACKAGE="org.kuikly.yebtdemo1.lib.$MODULE"
  MODDIR="$ROOT/lib/$MODULE"
  PKGPATH="$(printf '%s' "$PACKAGE" | tr '.' '/')"
  SRCDIR="$MODDIR/src/commonMain/kotlin/$PKGPATH"

  if [ -d "$MODDIR" ]; then
    printf '\nModule directory already exists - reusing existing files (nothing overwritten).\n'
  else
    printf '\n[1/4] Creating module directory...\n'
    mkdir -p "$SRCDIR" || fail "Failed to create directory: $SRCDIR"

    printf '[2/4] Generating build scripts and source file...\n'

    cat > "$MODDIR/build.gradle.kts" <<EOF
plugins {
    kotlin("multiplatform")
    id("com.android.library")
}

kotlin {
    androidTarget {
        compilations.all {
            kotlinOptions {
                jvmTarget = "11"
            }
        }
    }

    js(IR) {
        browser()
        binaries.executable()
    }

    iosX64()
    iosArm64()
    iosSimulatorArm64()
    macosArm64()
    macosX64()
}

android {
    namespace = "$PACKAGE"
    compileSdk = 34

    defaultConfig {
        minSdk = 21
        targetSdk = 30
    }

    compileOptions {
        sourceCompatibility = JavaVersion.VERSION_11
        targetCompatibility = JavaVersion.VERSION_11
    }
}
EOF

    cat > "$MODDIR/build.ohos.gradle.kts" <<EOF
plugins {
    kotlin("multiplatform")
    id("com.android.library")
    id("com.google.devtools.ksp")
}

kotlin {
    androidTarget {
        compilations.all {
            kotlinOptions {
                jvmTarget = "11"
            }
        }
    }

    ohosArm64()
}

android {
    namespace = "$PACKAGE"
    compileSdk = 34
    defaultConfig {
        minSdk = 21
        targetSdk = 30
    }
    compileOptions {
        sourceCompatibility = JavaVersion.VERSION_11
        targetCompatibility = JavaVersion.VERSION_11
    }
}
EOF

    cat > "$SRCDIR/Logger.kt" <<EOF
package $PACKAGE

object Logger {
    const val TAG = "Logger"

    fun log(msg: String) {
        println("[\$TAG] \$msg")
    }

    fun log(tag: String = this.TAG, msg: String) {
        println("[\$tag] \$msg")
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
EOF
  fi

  printf '[3/4] Registering module in settings files...\n'
  append_once "$ROOT/settings.gradle.kts" "include(\":lib:$MODULE\")"
  append_once "$ROOT/settings.ohos.gradle.kts" "include(\":lib:$MODULE\")"
  append_once "$ROOT/settings.ohos.gradle.kts" "project(\":lib:$MODULE\").buildFileName = buildFileName"

  sync_gradle '[4/4]'

  printf '\nModule created successfully.\n'
  printf '  Path:    %s\n' "$MODDIR"
  printf '  Package: %s\n\n' "$PACKAGE"
  printf '[Reminder] Add the dependency in the shared module, otherwise it cannot be used:\n'
  printf '  shared/build.gradle.kts      commonMain.dependencies : implementation(project(":lib:%s"))\n' "$MODULE"
  printf '  shared/build.ohos.gradle.kts commonMain dependencies : implementation(project(":lib:%s"))\n\n' "$MODULE"
  printf 'Note: HarmonyOS build script is generated. HarmonyOS sync is done in DevEco Studio.\n'
  pause
}

unload_module() {
  local MODULE MODDIR FOUND=0 CONFIRM

  printf '\nEnter module name to unload (e.g. network): '
  IFS= read -r MODULE || fail 'Failed to read module name.'
  valid_module_name "$MODULE" || fail "Invalid module name: '$MODULE'."

  MODDIR="$ROOT/lib/$MODULE"
  [ -d "$MODDIR" ] && FOUND=1
  grep -Fxq -- "include(\":lib:$MODULE\")" "$ROOT/settings.gradle.kts" 2>/dev/null && FOUND=1
  grep -Fxq -- "include(\":lib:$MODULE\")" "$ROOT/settings.ohos.gradle.kts" 2>/dev/null && FOUND=1

  [ "$FOUND" -eq 1 ] || fail "Module '$MODULE' not found in lib/ or settings files."

  printf '\nAbout to unload module '\''%s'\'' from Gradle:\n' "$MODULE"
  printf '  - remove entries from settings.gradle.kts and settings.ohos.gradle.kts\n'
  printf '  - keep module files in: %s\n\n' "$MODDIR"
  printf 'Type Y to confirm: '
  IFS= read -r CONFIRM || CONFIRM=''
  case "$CONFIRM" in
    [Yy]) ;;
    *)
      printf '\nUnload cancelled. Nothing changed.\n'
      pause
      return 0
      ;;
  esac

  printf '[1/2] Removing entries from settings files...\n'
  remove_line "$ROOT/settings.gradle.kts" "include(\":lib:$MODULE\")"
  remove_line "$ROOT/settings.ohos.gradle.kts" "include(\":lib:$MODULE\")"
  remove_line "$ROOT/settings.ohos.gradle.kts" "project(\":lib:$MODULE\").buildFileName = buildFileName"

  sync_gradle '[2/2]'

  printf '\nModule '\''%s'\'' unloaded from Gradle. Files are kept in %s.\n\n' "$MODULE" "$MODDIR"
  printf '[Reminder] Also remove this dependency from the shared module:\n'
  printf '  implementation(project(":lib:%s"))\n\n' "$MODULE"
  pause
}

printf '\n============================================================\n'
printf '  Kuikly Module Generator (macOS / Linux)\n'
printf '  Project root: %s\n' "$ROOT"
printf '============================================================\n\n'
printf '  1 = Add module\n'
printf '  2 = Unload module (keep files)\n\n'
printf 'Choose 1 or 2: '
IFS= read -r ACTION || fail 'Failed to read input.'

case "$ACTION" in
  1) add_module ;;
  2) unload_module ;;
  *) fail 'Invalid choice. Please enter 1 or 2.' ;;
esac
