@echo off
setlocal
title Kuikly Module Generator

rem Project root = directory where this .bat lives (handles paths with spaces)
set "ROOT=%~dp0"
if "%ROOT:~-1%"=="\" set "ROOT=%ROOT:~0,-1%"

rem indentation helpers
set "I4=    "
set "I8=        "
set "I12=            "
set "I16=                "

echo.
echo ============================================================
echo   Kuikly Module Generator
echo   Project root: %ROOT%
echo ============================================================
echo.
echo   1 = Add module
echo   2 = Unload module (keep files)
echo.
set /p "ACTION=Choose 1 or 2: "
if "%ACTION%"=="1" goto :add
if "%ACTION%"=="2" goto :remove
echo [ERROR] Invalid choice. Please enter 1 or 2.
goto :fail

rem ============================================================
rem  ADD MODULE
rem ============================================================
:add
set /p "MODULE=Enter module name (e.g. network): "
if "%MODULE%"=="" goto :err_empty_module
set "T=%MODULE%"
if not "%T:\=%"=="%T%" goto :err_bad_module
if not "%T:/=%"=="%T%" goto :err_bad_module
if not "%T: =%"=="%T%" goto :err_bad_module
if not "%T::=%"=="%T%" goto :err_bad_module
goto :module_ok
:err_empty_module
echo [ERROR] Module name is empty.
goto :fail
:err_bad_module
echo [ERROR] Module name must not contain \, /, : or spaces.
goto :fail

:module_ok
set "PACKAGE=org.kuikly.yebtdemo1.lib.%MODULE%"
set "MODDIR=%ROOT%\lib\%MODULE%"
set "PKGPATH=%PACKAGE:.=\%"
set "SRCDIR=%MODDIR%\src\commonMain\kotlin\%PKGPATH%"
if exist "%MODDIR%" goto :reuse_module

echo.
echo [1/4] Creating module directory...
mkdir "%SRCDIR%" 2>nul
if errorlevel 1 goto :err_mkdir

echo [2/4] Generating build scripts and source file...

rem ---- build.gradle.kts (mirrors lib/core) ----
> "%MODDIR%\build.gradle.kts" echo plugins {
>> "%MODDIR%\build.gradle.kts" echo %I4%kotlin("multiplatform")
>> "%MODDIR%\build.gradle.kts" echo %I4%id("com.android.library")
>> "%MODDIR%\build.gradle.kts" echo }
>> "%MODDIR%\build.gradle.kts" echo.
>> "%MODDIR%\build.gradle.kts" echo kotlin {
>> "%MODDIR%\build.gradle.kts" echo %I4%androidTarget {
>> "%MODDIR%\build.gradle.kts" echo %I8%compilations.all {
>> "%MODDIR%\build.gradle.kts" echo %I12%kotlinOptions {
>> "%MODDIR%\build.gradle.kts" echo %I16%jvmTarget = "11"
>> "%MODDIR%\build.gradle.kts" echo %I12%}
>> "%MODDIR%\build.gradle.kts" echo %I8%}
>> "%MODDIR%\build.gradle.kts" echo %I4%}
>> "%MODDIR%\build.gradle.kts" echo.
>> "%MODDIR%\build.gradle.kts" echo %I4%js(IR) {
>> "%MODDIR%\build.gradle.kts" echo %I8%browser()
>> "%MODDIR%\build.gradle.kts" echo %I8%binaries.executable()
>> "%MODDIR%\build.gradle.kts" echo %I4%}
>> "%MODDIR%\build.gradle.kts" echo.
>> "%MODDIR%\build.gradle.kts" echo %I4%iosX64()
>> "%MODDIR%\build.gradle.kts" echo %I4%iosArm64()
>> "%MODDIR%\build.gradle.kts" echo %I4%iosSimulatorArm64()
>> "%MODDIR%\build.gradle.kts" echo %I4%macosArm64()
>> "%MODDIR%\build.gradle.kts" echo %I4%macosX64()
>> "%MODDIR%\build.gradle.kts" echo }
>> "%MODDIR%\build.gradle.kts" echo.
>> "%MODDIR%\build.gradle.kts" echo android {
>> "%MODDIR%\build.gradle.kts" echo %I4%namespace = "%PACKAGE%"
>> "%MODDIR%\build.gradle.kts" echo %I4%compileSdk = 34
>> "%MODDIR%\build.gradle.kts" echo.
>> "%MODDIR%\build.gradle.kts" echo %I4%defaultConfig {
>> "%MODDIR%\build.gradle.kts" echo %I8%minSdk = 21
>> "%MODDIR%\build.gradle.kts" echo %I8%targetSdk = 30
>> "%MODDIR%\build.gradle.kts" echo %I4%}
>> "%MODDIR%\build.gradle.kts" echo.
>> "%MODDIR%\build.gradle.kts" echo %I4%compileOptions {
>> "%MODDIR%\build.gradle.kts" echo %I8%sourceCompatibility = JavaVersion.VERSION_11
>> "%MODDIR%\build.gradle.kts" echo %I8%targetCompatibility = JavaVersion.VERSION_11
>> "%MODDIR%\build.gradle.kts" echo %I4%}
>> "%MODDIR%\build.gradle.kts" echo }

rem ---- build.ohos.gradle.kts (mirrors lib/core, HarmonyOS) ----
> "%MODDIR%\build.ohos.gradle.kts" echo plugins {
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%kotlin("multiplatform")
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%id("com.android.library")
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%id("com.google.devtools.ksp")
>> "%MODDIR%\build.ohos.gradle.kts" echo }
>> "%MODDIR%\build.ohos.gradle.kts" echo.
>> "%MODDIR%\build.ohos.gradle.kts" echo kotlin {
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%androidTarget {
>> "%MODDIR%\build.ohos.gradle.kts" echo %I8%compilations.all {
>> "%MODDIR%\build.ohos.gradle.kts" echo %I12%kotlinOptions {
>> "%MODDIR%\build.ohos.gradle.kts" echo %I16%jvmTarget = "11"
>> "%MODDIR%\build.ohos.gradle.kts" echo %I12%}
>> "%MODDIR%\build.ohos.gradle.kts" echo %I8%}
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%}
>> "%MODDIR%\build.ohos.gradle.kts" echo.
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%ohosArm64()
>> "%MODDIR%\build.ohos.gradle.kts" echo }
>> "%MODDIR%\build.ohos.gradle.kts" echo.
>> "%MODDIR%\build.ohos.gradle.kts" echo android {
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%namespace = "%PACKAGE%"
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%compileSdk = 34
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%defaultConfig {
>> "%MODDIR%\build.ohos.gradle.kts" echo %I8%minSdk = 21
>> "%MODDIR%\build.ohos.gradle.kts" echo %I8%targetSdk = 30
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%}
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%compileOptions {
>> "%MODDIR%\build.ohos.gradle.kts" echo %I8%sourceCompatibility = JavaVersion.VERSION_11
>> "%MODDIR%\build.ohos.gradle.kts" echo %I8%targetCompatibility = JavaVersion.VERSION_11
>> "%MODDIR%\build.ohos.gradle.kts" echo %I4%}
>> "%MODDIR%\build.ohos.gradle.kts" echo }

rem ---- Logger.kt starter source (same API style as lib/core) ----
> "%SRCDIR%\Logger.kt" echo package %PACKAGE%
>> "%SRCDIR%\Logger.kt" echo.
>> "%SRCDIR%\Logger.kt" echo object Logger {
>> "%SRCDIR%\Logger.kt" echo %I4%const val TAG = "Logger"
>> "%SRCDIR%\Logger.kt" echo.
>> "%SRCDIR%\Logger.kt" echo %I4%fun log(msg: String) {
>> "%SRCDIR%\Logger.kt" echo %I8%println("[$TAG] $msg")
>> "%SRCDIR%\Logger.kt" echo %I4%}
>> "%SRCDIR%\Logger.kt" echo.
>> "%SRCDIR%\Logger.kt" echo %I4%fun log(tag: String = this.TAG, msg: String) {
>> "%SRCDIR%\Logger.kt" echo %I8%println("[$tag] $msg")
>> "%SRCDIR%\Logger.kt" echo %I4%}
>> "%SRCDIR%\Logger.kt" echo.
>> "%SRCDIR%\Logger.kt" echo %I4%fun log(msg: () -^> String) {
>> "%SRCDIR%\Logger.kt" echo %I8%log(TAG, msg())
>> "%SRCDIR%\Logger.kt" echo %I4%}
>> "%SRCDIR%\Logger.kt" echo.
>> "%SRCDIR%\Logger.kt" echo %I4%fun log(tag: String, msg: () -^> String) {
>> "%SRCDIR%\Logger.kt" echo %I8%log(tag, msg())
>> "%SRCDIR%\Logger.kt" echo %I4%}
>> "%SRCDIR%\Logger.kt" echo.
>> "%SRCDIR%\Logger.kt" echo %I4%fun log(vararg args: Any?) {
>> "%SRCDIR%\Logger.kt" echo %I8%val msg = args.joinToString(", ", "[", "]") { it.toString() }
>> "%SRCDIR%\Logger.kt" echo %I8%log(TAG, msg)
>> "%SRCDIR%\Logger.kt" echo %I4%}
>> "%SRCDIR%\Logger.kt" echo.
>> "%SRCDIR%\Logger.kt" echo %I4%fun logIf(condition: Boolean, msg: () -^> String) {
>> "%SRCDIR%\Logger.kt" echo %I8%if (condition) {
>> "%SRCDIR%\Logger.kt" echo %I12%log(TAG, msg())
>> "%SRCDIR%\Logger.kt" echo %I8%}
>> "%SRCDIR%\Logger.kt" echo %I4%}
>> "%SRCDIR%\Logger.kt" echo }
goto :register_module

:reuse_module
echo.
echo Module directory already exists - reusing existing files (nothing overwritten).

:register_module
echo [3/4] Registering module in settings files...

rem ---- settings.gradle.kts (skip if already registered) ----
findstr /C:":lib:%MODULE%" "%ROOT%\settings.gradle.kts" >nul 2>&1
if not errorlevel 1 goto :skip_settings
>> "%ROOT%\settings.gradle.kts" echo.
>> "%ROOT%\settings.gradle.kts" echo include(":lib:%MODULE%")
:skip_settings

rem ---- settings.ohos.gradle.kts ----
findstr /C:":lib:%MODULE%" "%ROOT%\settings.ohos.gradle.kts" >nul 2>&1
if not errorlevel 1 goto :skip_ohos
>> "%ROOT%\settings.ohos.gradle.kts" echo.
>> "%ROOT%\settings.ohos.gradle.kts" echo include(":lib:%MODULE%")
>> "%ROOT%\settings.ohos.gradle.kts" echo project(":lib:%MODULE%").buildFileName = buildFileName
:skip_ohos

echo [4/4] Running Gradle sync...
call :sync

echo.
echo Module created successfully.
echo   Path:    %MODDIR%
echo   Package: %PACKAGE%
echo.
echo [Reminder] Add the dependency in the shared module, otherwise it cannot be used:
echo   shared/build.gradle.kts      commonMain.dependencies : implementation(project(":lib:%MODULE%"))
echo   shared/build.ohos.gradle.kts commonMain dependencies : implementation(project(":lib:%MODULE%"))
echo.
echo Note: HarmonyOS build script is generated. HarmonyOS sync is done in DevEco Studio.
echo.
pause
exit /b 0

rem ============================================================
rem  UNLOAD MODULE (keep files on disk)
rem ============================================================
:remove
echo.
set /p "MODULE=Enter module name to unload (e.g. network): "
if "%MODULE%"=="" goto :err_empty_rm
set "T=%MODULE%"
if not "%T:\=%"=="%T%" goto :err_bad_rm
if not "%T:/=%"=="%T%" goto :err_bad_rm
if not "%T: =%"=="%T%" goto :err_bad_rm
if not "%T::=%"=="%T%" goto :err_bad_rm
goto :rm_ok
:err_empty_rm
echo [ERROR] Module name is empty.
goto :fail
:err_bad_rm
echo [ERROR] Module name must not contain \, /, : or spaces.
goto :fail

:rm_ok
set "MODDIR=%ROOT%\lib\%MODULE%"
set "FOUND="
if exist "%MODDIR%" set "FOUND=1"
findstr /C:":lib:%MODULE%" "%ROOT%\settings.gradle.kts" >nul 2>&1
if not errorlevel 1 set "FOUND=1"
findstr /C:":lib:%MODULE%" "%ROOT%\settings.ohos.gradle.kts" >nul 2>&1
if not errorlevel 1 set "FOUND=1"
if not defined FOUND goto :err_not_found

echo.
echo About to unload module '%MODULE%' from Gradle:
echo   - remove entries from settings.gradle.kts and settings.ohos.gradle.kts
echo   - keep module files in: %MODDIR%
echo.
set /p "CONFIRM=Type Y to confirm: "
if /I not "%CONFIRM%"=="Y" goto :cancelled

echo [1/2] Removing entries from settings files...
findstr /V /C:":lib:%MODULE%" "%ROOT%\settings.gradle.kts" > "%ROOT%\settings.gradle.kts.tmp"
if errorlevel 1 goto :err_filter
move /Y "%ROOT%\settings.gradle.kts.tmp" "%ROOT%\settings.gradle.kts" >nul
findstr /V /C:":lib:%MODULE%" "%ROOT%\settings.ohos.gradle.kts" > "%ROOT%\settings.ohos.gradle.kts.tmp"
if errorlevel 1 goto :err_filter
move /Y "%ROOT%\settings.ohos.gradle.kts.tmp" "%ROOT%\settings.ohos.gradle.kts" >nul

echo [2/2] Running Gradle sync...
call :sync

echo.
echo Module '%MODULE%' unloaded from Gradle. Files are kept in %MODDIR%.
echo.
echo [Reminder] Also remove this dependency from the shared module:
echo   implementation(project(":lib:%MODULE%"))
echo.
pause
exit /b 0

:err_not_found
echo [ERROR] Module '%MODULE%' not found in lib\ or settings files.
goto :fail
:err_filter
echo [ERROR] Failed to rewrite settings files.
goto :fail
:cancelled
echo Unload cancelled. Nothing changed.
pause
exit /b 0

rem ============================================================
rem  common helpers / errors
rem ============================================================
:sync
echo Running Gradle sync...
pushd "%ROOT%"
call gradlew.bat projects
set SYNC_RC=%ERRORLEVEL%
popd
if "%SYNC_RC%"=="0" goto :sync_ok
echo [WARN] Gradle sync returned errors - please check the output above.
goto :sync_end
:sync_ok
echo [OK] Gradle sync completed.
:sync_end
goto :eof

:err_mkdir
echo [ERROR] Failed to create directory: %SRCDIR%
goto :fail
:fail
echo.
echo Operation failed.
pause
exit /b 1
