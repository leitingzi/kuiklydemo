@echo off
setlocal EnableExtensions EnableDelayedExpansion
title Kuikly - Rename Project / Package Name

rem ============================================================
rem  Kuikly template: rename PROJECT NAME and PACKAGE NAME across
rem  all platforms (Android / iOS / HarmonyOS / Mac / MiniApp / JVM).
rem  - Old values are auto-detected from settings.gradle.kts and
rem    app/androidApp/build.gradle.kts
rem  - Text edits run through PowerShell (byte-safe, keeps UTF-8/BOM)
rem  - Also renames source package folders and OHOS signing files
rem  NOTE: keep this file ASCII-only so cmd.exe can parse it reliably.
rem ============================================================

set "ROOT=%~dp0"
if "%ROOT:~-1%"=="\" set "ROOT=%ROOT:~0,-1%"
set "TMP=%TEMP%\kuikly_rename_%RANDOM%"
mkdir "%TMP%" 2>nul

echo.
echo ============================================================
echo   Kuikly Project / Package Renamer
echo   Project root: %ROOT%
echo ============================================================
echo.

rem ---------- 1. Detect current (old) project name / package ----------
set "SETTINGS=%ROOT%\settings.gradle.kts"
set "ANDROIDGRADLE=%ROOT%\app\androidApp\build.gradle.kts"

powershell -NoProfile -InputFormat None -ExecutionPolicy Bypass -Command "$d=$env:TMP; $q=[char]34; $s=Get-Content -LiteralPath $env:SETTINGS -Raw; $m=[regex]::Match($s,'rootProject\.name\s*=\s*'+$q+'([^'+$q+']+)'+$q); if($m.Success){[IO.File]::WriteAllText((Join-Path $d 'oldproj.txt'),$m.Groups[1].Value)}; $a=Get-Content -LiteralPath $env:ANDROIDGRADLE -Raw; $m2=[regex]::Match($a,'applicationId\s*=\s*'+$q+'([^'+$q+']+)'+$q); if($m2.Success){[IO.File]::WriteAllText((Join-Path $d 'oldpkg.txt'),$m2.Groups[1].Value)}"

set "OLDPROJ="
set "OLDPKG="
if exist "%TMP%\oldproj.txt" set /p "OLDPROJ=" < "%TMP%\oldproj.txt"
if exist "%TMP%\oldpkg.txt" set /p "OLDPKG=" < "%TMP%\oldpkg.txt"

if not defined OLDPROJ (
  echo [WARN] Could not detect current project name from settings.gradle.kts
  set /p "OLDPROJ=Enter CURRENT project name: "
)
if not defined OLDPKG (
  echo [WARN] Could not detect current package name from androidApp/build.gradle.kts
  set /p "OLDPKG=Enter CURRENT package name: "
)

echo   Detected old project name : !OLDPROJ!
echo   Detected old package name : !OLDPKG!
echo.

rem ---------- 2. Ask for new values ----------
set "NEWPROJ="
set /p "NEWPROJ=New PROJECT name (identifier, e.g. myapp): "
if not defined NEWPROJ goto :err_empty

set "NEWPACK="
set /p "NEWPACK=New PACKAGE name (e.g. org.kuikly.myapp or com.example.myapp): "
if not defined NEWPACK goto :err_empty

rem Validate project name: letters, digits, _, - and .
set "NPRJ=%NEWPROJ%"
powershell -NoProfile -InputFormat None -ExecutionPolicy Bypass -Command "if($env:NPRJ -cmatch '^[A-Za-z0-9_.-]+$'){exit 0}else{exit 1}"
if errorlevel 1 goto :err_bad_name

rem Validate package name: dotted Java/Kotlin package, at least two segments
set "NPKG=%NEWPACK%"
powershell -NoProfile -InputFormat None -ExecutionPolicy Bypass -Command "if($env:NPKG -cmatch '^[A-Za-z_][A-Za-z0-9_]*(\.[A-Za-z_][A-Za-z0-9_]*)+$'){exit 0}else{exit 1}"
if errorlevel 1 goto :err_bad_package

rem App display name: default = capitalized project name
set "SEED=%NEWPROJ%"
set "DEFDISP="
powershell -NoProfile -InputFormat None -ExecutionPolicy Bypass -Command "$s=$env:SEED; if($s.Length -gt 0){[IO.File]::WriteAllText((Join-Path $env:TMP 'display.txt'),$s.Substring(0,1).ToUpper()+$s.Substring(1))}"
if exist "%TMP%\display.txt" set /p "DEFDISP=" < "%TMP%\display.txt"
set "DISPLAY="
set /p "DISPLAY=App display name [default: !DEFDISP!]: "
if not defined DISPLAY set "DISPLAY=!DEFDISP!"

set "OLDPKGPATH=!OLDPKG:.=\!"
set "NEWPACKPATH=!NEWPACK:.=\!"

echo.
echo ------------------- Preview -------------------
echo   Project name : !OLDPROJ!  --^>  !NEWPROJ!
echo   Package name : !OLDPKG!  --^>  !NEWPACK!
echo   Display name : !DISPLAY!
echo   Package dir  : !OLDPKGPATH!  --^>  !NEWPACKPATH!
echo -----------------------------------------------
echo.
set "CONFIRM="
set /p "CONFIRM=Type Y to apply, anything else to cancel: "
if /I not "!CONFIRM!"=="Y" goto :cancelled

rem ============================================================
rem  Step 1: package name replacement (all platforms)
rem ============================================================
echo.
echo [1/5] Replacing package name in Gradle / source / scripts ...

call :rep "%ROOT%\app\androidApp\build.gradle.kts" "!OLDPKG!" "!NEWPACK!"
call :rep "%ROOT%\shared\build.gradle.kts" "!OLDPKG!" "!NEWPACK!"
call :rep "%ROOT%\shared\build.ohos.gradle.kts" "!OLDPKG!" "!NEWPACK!"
call :rep "%ROOT%\lib\core\build.gradle.kts" "!OLDPKG!" "!NEWPACK!"
call :rep "%ROOT%\lib\core\build.ohos.gradle.kts" "!OLDPKG!" "!NEWPACK!"
call :rep "%ROOT%\lib\network\build.gradle.kts" "!OLDPKG!" "!NEWPACK!"
call :rep "%ROOT%\lib\network\build.ohos.gradle.kts" "!OLDPKG!" "!NEWPACK!"
call :rep "%ROOT%\server\build.gradle.kts" "!OLDPKG!" "!NEWPACK!"
call :rep "%ROOT%\app\ohosApp\AppScope\app.json5" "!OLDPKG!" "!NEWPACK!"
call :rep "%ROOT%\app\ohosApp\runOhosApp.sh" "!OLDPKG!" "!NEWPACK!"
powershell -NoProfile -InputFormat None -ExecutionPolicy Bypass -Command "$list=Get-ChildItem -LiteralPath $env:ROOT -Filter 'kuikly*.bat' -File; foreach($x in $list){ $p=$x.FullName; $b=[IO.File]::ReadAllBytes($p); $e=[Text.UTF8Encoding]::new($false); $s=$e.GetString($b); if($s.Contains($env:OLDPKG)){ $s=$s.Replace($env:OLDPKG,$env:NEWPACK); [IO.File]::WriteAllBytes($p,$e.GetBytes($s)); Write-Output '  [OK] module generator script' } }"
call :rep "%ROOT%\readme.md" "!OLDPKG!" "!NEWPACK!"
set "OLDPKGSLASH=!OLDPKG:.=/!"
set "NEWPACKSLASH=!NEWPACK:.=/!"
call :rep "%ROOT%\readme.md" "!OLDPKGSLASH!" "!NEWPACKSLASH!"

rem Bulk replace in all Kotlin sources
set "DKT1=%ROOT%\app\androidApp\src\main\java"
set "DKT2=%ROOT%\shared\src\commonMain\kotlin"
set "DKT3=%ROOT%\lib\core\src\commonMain\kotlin"
set "DKT4=%ROOT%\lib\network\src\commonMain\kotlin"
set "DKT5=%ROOT%\server\src\main\kotlin"
set "DKT6=%ROOT%\server\src\test\kotlin"
powershell -NoProfile -InputFormat None -ExecutionPolicy Bypass -Command "$dirs=@($env:DKT1,$env:DKT2,$env:DKT3,$env:DKT4,$env:DKT5,$env:DKT6); $o=$env:OLDPKG; $n=$env:NEWPACK; $e=[Text.UTF8Encoding]::new($false); foreach($d in $dirs){ if(Test-Path -LiteralPath $d){ foreach($f in (Get-ChildItem -LiteralPath $d -Recurse -Filter '*.kt')){ $p=$f.FullName; $b=[IO.File]::ReadAllBytes($p); $s=$e.GetString($b); if($s.Contains($o)){ $s=$s.Replace($o,$n); [IO.File]::WriteAllBytes($p,$e.GetBytes($s)); Write-Output ('  [OK] '+$f.Name) } } } }"

rem ============================================================
rem  Step 2: iOS placeholders (orgIdentifier / orgName)
rem ============================================================
echo [2/5] Updating iOS bundle identifier / organization name ...

call :rep "%ROOT%\app\macApp\macApp.xcodeproj\project.xcproj" "!OLDPKG!" "!NEWPACK!"
call :rep "%ROOT%\app\iosApp\iosApp.xcodeproj\project.pbxproj" "orgIdentifier.iosApp" "!NEWPACK!.iosApp"
call :rep "%ROOT%\app\iosApp\iosApp.xcodeproj\project.pbxproj" "orgName" "!DISPLAY!"

rem ============================================================
rem  Step 3: project name replacement (Gradle / OHOS / MiniApp)
rem ============================================================
echo [3/5] Replacing project name in settings / OHOS / miniApp ...

call :rep "%ROOT%\settings.gradle.kts" "!OLDPROJ!" "!NEWPROJ!"
call :rep "%ROOT%\settings.ohos.gradle.kts" "!OLDPROJ!" "!NEWPROJ!"
call :rep "%ROOT%\app\ohosApp\oh-package.json5" "!OLDPROJ!" "!NEWPROJ!"
call :rep "%ROOT%\app\ohosApp\build-profile.json5" "!OLDPROJ!" "!NEWPROJ!"
call :rep "%ROOT%\app\ohosApp\entry\src\main\resources\base\element\string.json" "!OLDPROJ!" "!NEWPROJ!"
call :rep "%ROOT%\app\ohosApp\entry\src\main\resources\en_US\element\string.json" "!OLDPROJ!" "!NEWPROJ!"
call :rep "%ROOT%\app\ohosApp\entry\src\main\resources\zh_CN\element\string.json" "!OLDPROJ!" "!NEWPROJ!"
call :rep "%ROOT%\app\miniApp\dist\project.private.config.json" "!OLDPROJ!" "!NEWPROJ!"
call :rep "%ROOT%\readme.md" "!OLDPROJ!" "!NEWPROJ!"
call :rep "%ROOT%\readme.md" "!OLDPKG!" "!NEWPACK!"

rem Display name: mixed-case KuiklyDemo first
call :rep "%ROOT%\app\ohosApp\AppScope\resources\base\element\string.json" "KuiklyDemo" "!DISPLAY!"

rem ============================================================
rem  Step 4: rename source package folders
rem ============================================================
echo [4/5] Renaming source package folders ...

powershell -NoProfile -InputFormat None -ExecutionPolicy Bypass -Command "$roots=@($env:DKT1,$env:DKT2,$env:DKT3,$env:DKT4,$env:DKT5,$env:DKT6); $f=$env:OLDPKGPATH; $t=$env:NEWPACKPATH; foreach($r in $roots){ if([string]::IsNullOrEmpty($r)){continue}; $from=Join-Path $r $f; $to=Join-Path $r $t; if(Test-Path -LiteralPath $from){ if(Test-Path -LiteralPath $to){ Write-Output ('  [SKIP] exists: '+$to) } else { [IO.Directory]::CreateDirectory((Split-Path -Parent $to)) | Out-Null; Move-Item -LiteralPath $from -Destination $to; Write-Output ('  [OK] '+$f+' -> '+$t) } } }"

rem ============================================================
rem  Step 5: rename OHOS signing material files
rem ============================================================
echo [5/5] Renaming OHOS signing material files ...

powershell -NoProfile -InputFormat None -ExecutionPolicy Bypass -Command "$d=Join-Path $env:ROOT 'app\ohosApp'; $op=$env:OLDPROJ; $np=$env:NEWPROJ; $items=@(($op+'.csr'),($np+'.csr'),($op+'.cer'),($np+'.cer'),($op+'.p12'),($np+'.p12'),($op+'Debug.p7b'),($np+'Debug.p7b')); for($i=0;$i -lt $items.Count;$i+=2){ $s=Join-Path $d $items[$i]; $t=Join-Path $d $items[$i+1]; if(Test-Path -LiteralPath $s){ if(Test-Path -LiteralPath $t){ Write-Output ('  [SKIP] exists: '+$items[$i+1]) } else { Move-Item -LiteralPath $s -Destination $t; Write-Output ('  [OK] '+$items[$i]+' -> '+$items[$i+1]) } } }"

rem ============================================================
rem  Done + important notes
rem ============================================================
echo.
echo ============================================================
echo   DONE. Changes applied:
echo     project name : !OLDPROJ!  --^>  !NEWPROJ!
echo     package name : !OLDPKG!  --^>  !NEWPACK!
echo ============================================================
echo.
echo [IMPORTANT] Manual steps still required:
echo   1. OHOS signing: .p12/.cer/.p7b are bound to the OLD bundle
echo      name '!OLDPKG!' inside their signed content. Regenerate them
echo      in DevEco Studio for '!NEWPACK!'. Also fix the absolute paths
echo      in app/ohosApp/build-profile.json5 (original author's machine).
echo   2. iOS/Mac: CODE_SIGN_STYLE is Automatic; set DEVELOPMENT_TEAM /
echo      signing certificate in Xcode if you publish to a device.
echo   3. Android: no signingConfigs block exists; add one in
echo      app/androidApp/build.gradle.kts for release builds.
echo   4. Project ROOT folder is still named '!OLDPROJ!'. To rename it,
echo      close this window, rename the folder in Explorer, then reopen
echo      the project in IntelliJ / DevEco Studio.
echo   5. Run a clean build to drop stale outputs:
echo        gradlew.bat clean
echo      (generated JS in dist/ and build/ is not touched.)
echo   6. .idea metadata is intentionally left untouched; IntelliJ
echo      regenerates module names on the next Gradle sync.
echo.
echo   Tip: review changes with  git diff  before committing.
echo.
rd /s /q "%TMP%" 2>nul
pause
exit /b 0


rem ============================================================
rem  Helper: byte-safe string replace in one file
rem  Usage: call :rep "file" "old" "new"
rem ============================================================
:rep
set "TPL=%~1"
set "TOLD=%~2"
set "TNEW=%~3"
if not exist "%TPL%" goto :eof
if "%TOLD%"=="%TNEW%" goto :eof
powershell -NoProfile -InputFormat None -ExecutionPolicy Bypass -Command "$p=$env:TPL; $o=$env:TOLD; $n=$env:TNEW; $b=[IO.File]::ReadAllBytes($p); $e=[Text.UTF8Encoding]::new($false); $s=$e.GetString($b); if($s.Contains($o)){$s=$s.Replace($o,$n); [IO.File]::WriteAllBytes($p,$e.GetBytes($s)); Write-Output ('  [OK] '+(Split-Path -Leaf $p))}"
goto :eof


rem ============================================================
rem  Error handling
rem ============================================================
:err_empty
echo [ERROR] Project name and package name must not be empty.
goto :fail
:err_bad_name
echo [ERROR] Invalid project name. Use only letters, digits, _, - and .
goto :fail
:err_bad_package
echo [ERROR] Invalid package name. Use a dotted package, e.g. com.example.myapp
goto :fail
:cancelled
echo.
echo Cancelled. Nothing was changed.
rd /s /q "%TMP%" 2>nul
pause
exit /b 0
:fail
echo.
echo Operation failed.
rd /s /q "%TMP%" 2>nul
pause
exit /b 1
