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

extract_quoted() {
  local file=$1 key=$2
  [ -f "$file" ] || return 0
  FILE="$file" KEY="$key" perl -e '
    my ($p, $k) = @ENV{qw(FILE KEY)};
    open my $f, "<:raw", $p or exit 0;
    local $/;
    my $s = <$f>;
    close $f;
    if ($s =~ /\Q$k\E\s*=\s*"([^"]+)"/) {
      print $1;
    }
  ' 2>/dev/null
}

rep() {
  local file=$1 old=$2 new=$3 rc
  [ -f "$file" ] || return 0
  [ "$old" = "$new" ] && return 0

  FILE="$file" OLD="$old" NEW="$new" perl -e '
    my ($p, $o, $n) = @ENV{qw(FILE OLD NEW)};
    open my $in, "<:raw", $p or die "open $p: $!\n";
    local $/;
    my $s = <$in>;
    close $in;
    my $c = ($s =~ s/\Q$o\E/$n/g);
    if ($c) {
      open my $out, ">:raw", $p or die "write $p: $!\n";
      print {$out} $s;
      close $out;
      exit 0;
    }
    exit 3;
  ' >/dev/null
  rc=$?

  if [ "$rc" -eq 0 ]; then
    printf '  [OK] %s\n' "$(basename "$file")"
  elif [ "$rc" -ne 3 ]; then
    fail "Failed to rewrite file: $file"
  fi
}

printf '\n============================================================\n'
printf '  Kuikly Project / Package Renamer (macOS / Linux)\n'
printf '  Project root: %s\n' "$ROOT"
printf '============================================================\n\n'

SETTINGS="$ROOT/settings.gradle.kts"
ANDROID_GRADLE="$ROOT/app/androidApp/build.gradle.kts"

OLD_PROJ="$(extract_quoted "$SETTINGS" 'rootProject.name')"
OLD_PKG="$(extract_quoted "$ANDROID_GRADLE" 'applicationId')"

if [ -z "$OLD_PROJ" ]; then
  printf '[WARN] Could not detect current project name from settings.gradle.kts\n'
  IFS= read -r -p 'Enter CURRENT project name: ' OLD_PROJ || fail 'Failed to read current project name.'
fi
if [ -z "$OLD_PKG" ]; then
  printf '[WARN] Could not detect current package name from app/androidApp/build.gradle.kts\n'
  IFS= read -r -p 'Enter CURRENT package name: ' OLD_PKG || fail 'Failed to read current package name.'
fi

printf '  Detected old project name : %s\n' "$OLD_PROJ"
printf '  Detected old package name : %s\n\n' "$OLD_PKG"

IFS= read -r -p 'New PROJECT name (identifier, e.g. myapp): ' NEW_PROJ || fail 'Failed to read new project name.'
[ -n "$NEW_PROJ" ] || fail 'Project name must not be empty.'
printf '%s' "$NEW_PROJ" | grep -Eq '^[A-Za-z0-9_.-]+$' || fail 'Invalid project name. Use only letters, digits, _, - and .'

IFS= read -r -p 'New PACKAGE name (e.g. org.kuikly.myapp or com.example.myapp): ' NEW_PKG || fail 'Failed to read new package name.'
[ -n "$NEW_PKG" ] || fail 'Package name must not be empty.'
printf '%s' "$NEW_PKG" | grep -Eq '^[A-Za-z_][A-Za-z0-9_]*([.][A-Za-z_][A-Za-z0-9_]*)+$' || fail 'Invalid package name. Use a dotted package, e.g. com.example.myapp'

FIRST_CHAR="$(printf '%s' "$NEW_PROJ" | cut -c 1 | tr '[:lower:]' '[:upper:]')"
REST_CHARS="$(printf '%s' "$NEW_PROJ" | cut -c 2-)"
DEF_DISPLAY="${FIRST_CHAR}${REST_CHARS}"
IFS= read -r -p "App display name [default: $DEF_DISPLAY]: " DISPLAY || DISPLAY=''
[ -n "$DISPLAY" ] || DISPLAY="$DEF_DISPLAY"

OLD_PKG_PATH="$(printf '%s' "$OLD_PKG" | tr '.' '/')"
NEW_PKG_PATH="$(printf '%s' "$NEW_PKG" | tr '.' '/')"
OLD_PKG_SLASH="$OLD_PKG_PATH"
NEW_PKG_SLASH="$NEW_PKG_PATH"

printf '\n------------------- Preview -------------------\n'
printf '  Project name : %s  -->  %s\n' "$OLD_PROJ" "$NEW_PROJ"
printf '  Package name : %s  -->  %s\n' "$OLD_PKG" "$NEW_PKG"
printf '  Display name : %s\n' "$DISPLAY"
printf '  Package dir  : %s  -->  %s\n' "$OLD_PKG_PATH" "$NEW_PKG_PATH"
printf '-----------------------------------------------\n\n'
IFS= read -r -p 'Type Y to apply, anything else to cancel: ' CONFIRM || CONFIRM=''
case "$CONFIRM" in
  [Yy]) ;;
  *)
    printf '\nCancelled. Nothing was changed.\n'
    pause
    exit 0
    ;;
esac

printf '\n[1/5] Replacing package name in Gradle / source / scripts ...\n'
gradle_files=(
  "$ROOT/app/androidApp/build.gradle.kts"
  "$ROOT/shared/build.gradle.kts"
  "$ROOT/shared/build.ohos.gradle.kts"
  "$ROOT/lib/core/build.gradle.kts"
  "$ROOT/lib/core/build.ohos.gradle.kts"
  "$ROOT/lib/network/build.gradle.kts"
  "$ROOT/lib/network/build.ohos.gradle.kts"
  "$ROOT/server/build.gradle.kts"
  "$ROOT/app/ohosApp/AppScope/app.json5"
  "$ROOT/app/ohosApp/runOhosApp.sh"
)
for f in "${gradle_files[@]}"; do
  rep "$f" "$OLD_PKG" "$NEW_PKG"
done

for f in "$ROOT"/kuikly*.sh "$ROOT"/kuikly*.bat; do
  [ -f "$f" ] || continue
  rep "$f" "$OLD_PKG" "$NEW_PKG"
done

rep "$ROOT/readme.md" "$OLD_PKG" "$NEW_PKG"
rep "$ROOT/readme.md" "$OLD_PKG_SLASH" "$NEW_PKG_SLASH"

kt_dirs=(
  "$ROOT/app/androidApp/src/main/java"
  "$ROOT/shared/src/commonMain/kotlin"
  "$ROOT/lib/core/src/commonMain/kotlin"
  "$ROOT/lib/network/src/commonMain/kotlin"
  "$ROOT/server/src/main/kotlin"
  "$ROOT/server/src/test/kotlin"
)
for d in "${kt_dirs[@]}"; do
  [ -d "$d" ] || continue
  while IFS= read -r -d '' f; do
    rep "$f" "$OLD_PKG" "$NEW_PKG"
  done < <(find "$d" -type f -name '*.kt' -print0)
done

printf '[2/5] Updating iOS bundle identifier / organization name ...\n'
rep "$ROOT/app/macApp/macApp.xcodeproj/project.xcproj" "$OLD_PKG" "$NEW_PKG"
PBX="$ROOT/app/iosApp/iosApp.xcodeproj/project.pbxproj"
rep "$PBX" 'orgIdentifier.iosApp' "$NEW_PKG.iosApp"
rep "$PBX" "$OLD_PKG.iosApp" "$NEW_PKG.iosApp"
rep "$PBX" 'orgName' "$DISPLAY"

printf '[3/5] Replacing project name in settings / OHOS / miniApp ...\n'
project_files=(
  "$ROOT/settings.gradle.kts"
  "$ROOT/settings.ohos.gradle.kts"
  "$ROOT/app/ohosApp/oh-package.json5"
  "$ROOT/app/ohosApp/build-profile.json5"
  "$ROOT/app/ohosApp/entry/src/main/resources/base/element/string.json"
  "$ROOT/app/ohosApp/entry/src/main/resources/en_US/element/string.json"
  "$ROOT/app/ohosApp/entry/src/main/resources/zh_CN/element/string.json"
  "$ROOT/app/miniApp/dist/project.private.config.json"
  "$ROOT/readme.md"
)
for f in "${project_files[@]}"; do
  rep "$f" "$OLD_PROJ" "$NEW_PROJ"
done
rep "$ROOT/app/ohosApp/AppScope/resources/base/element/string.json" 'KuiklyDemo' "$DISPLAY"

printf '[4/5] Renaming source package folders ...\n'
for d in "${kt_dirs[@]}"; do
  from="$d/$OLD_PKG_PATH"
  to="$d/$NEW_PKG_PATH"
  if [ -d "$from" ]; then
    if [ -e "$to" ]; then
      printf '  [SKIP] exists: %s\n' "$to"
    else
      mkdir -p "$(dirname "$to")"
      mv "$from" "$to"
      printf '  [OK] %s -> %s\n' "$OLD_PKG_PATH" "$NEW_PKG_PATH"
    fi
  fi
done

printf '[5/5] Renaming OHOS signing material files ...\n'
OHOS_APP="$ROOT/app/ohosApp"
for ext in csr cer p12; do
  src="$OHOS_APP/$OLD_PROJ.$ext"
  dst="$OHOS_APP/$NEW_PROJ.$ext"
  if [ -f "$src" ]; then
    if [ -e "$dst" ]; then
      printf '  [SKIP] exists: %s\n' "$dst"
    else
      mv "$src" "$dst"
      printf '  [OK] %s.%s -> %s.%s\n' "$OLD_PROJ" "$ext" "$NEW_PROJ" "$ext"
    fi
  fi
done

src="$OHOS_APP/${OLD_PROJ}Debug.p7b"
dst="$OHOS_APP/${NEW_PROJ}Debug.p7b"
if [ -f "$src" ]; then
  if [ -e "$dst" ]; then
    printf '  [SKIP] exists: %s\n' "$dst"
  else
    mv "$src" "$dst"
    printf '  [OK] %sDebug.p7b -> %sDebug.p7b\n' "$OLD_PROJ" "$NEW_PROJ"
  fi
fi

printf '\n============================================================\n'
printf '  DONE. Changes applied:\n'
printf '    project name : %s  -->  %s\n' "$OLD_PROJ" "$NEW_PROJ"
printf '    package name : %s  -->  %s\n' "$OLD_PKG" "$NEW_PKG"
printf '============================================================\n\n'
printf '[IMPORTANT] Manual steps still required:\n'
printf '  1. OHOS signing: .p12/.cer/.p7b are bound to the OLD bundle name\n'
printf "     '%s' inside their signed content. Regenerate them in DevEco\n" "$OLD_PKG"
printf '     Studio for '\''%s'\''. Also fix the absolute paths in\n' "$NEW_PKG"
printf '     app/ohosApp/build-profile.json5 (original author machine).\n'
printf '  2. iOS/Mac: CODE_SIGN_STYLE is Automatic; set DEVELOPMENT_TEAM /\n'
printf '     signing certificate in Xcode if you publish to a device.\n'
printf '  3. Android: no signingConfigs block exists; add one in\n'
printf '     app/androidApp/build.gradle.kts for release builds.\n'
printf '  4. Project ROOT folder is still named '\''%s'\''. To rename it,\n' "$OLD_PROJ"
printf '     close this window, rename the folder in Finder / Files, then\n'
printf '     reopen the project in IntelliJ / DevEco Studio.\n'
printf '  5. Run a clean build to drop stale outputs:\n'
printf '       ./gradlew clean\n'
printf '     (generated JS in dist/ and build/ is not touched.)\n'
printf '  6. .idea metadata is intentionally left untouched; IntelliJ\n'
printf '     regenerates module names on the next Gradle sync.\n\n'
printf '  Tip: review changes with  git diff  before committing.\n'
pause
