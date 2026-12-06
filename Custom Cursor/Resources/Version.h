#pragma once

// <Version>2.1.0</Version> in the .csproj was the last C# release; 3.0.0 is the first C++ one (a
// C# 2.x sees it as newer and updates itself to it through CustomCursorv3-0-0.zip)
// From 3.0.1.0 on, versions have four numbers: major.minor.patch.revision
// The version in progress. A beta build overrides it with the version it reports to the update
// check (build.bat passes /p:InternalVersion=3.0.1.0, written to Generated\VersionOverride.h): no hand edits for betas.
#include "Generated/VersionOverride.h"
#ifdef APP_VERSION_OVERRIDE
#define APP_VERSION_MAJOR    APP_OV_MAJOR
#define APP_VERSION_MINOR    APP_OV_MINOR
#define APP_VERSION_PATCH    APP_OV_PATCH
#define APP_VERSION_REVISION APP_OV_REVISION
#define APP_VERSION_STRING   APP_OV_STRING
#else
#define APP_VERSION_MAJOR 3
#define APP_VERSION_MINOR 0
#define APP_VERSION_PATCH 1
#define APP_VERSION_REVISION 0
#define APP_VERSION_STRING "3.0.1.0"
#endif

// Exe properties (Explorer, Task Manager): <Authors>, <Product>, <Description>, <AssemblyName>
#define APP_PRODUCT     "CustomCursor"
#define APP_AUTHORS     "An Average Developer"
#define APP_DESCRIPTION "A tool for customizing Windows cursors"
#define APP_EXE_NAME    "CustomCursor.exe"   // <TargetName> in the .vcxproj
