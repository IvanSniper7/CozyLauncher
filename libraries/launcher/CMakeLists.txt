cmake_minimum_required(VERSION 3.15)
project(launcher Java)
find_package(Java 1.7 REQUIRED COMPONENTS Development)

include(UseJava)
set(CMAKE_JAVA_JAR_ENTRY_POINT org.clauncher.EntryPoint)
set(CMAKE_JAVA_COMPILE_FLAGS -target 7 -source 7)

set(SRC
    org/clauncher/EntryPoint.java
    org/clauncher/launcher/Launcher.java
    org/clauncher/launcher/impl/AbstractLauncher.java
    org/clauncher/launcher/impl/StandardLauncher.java
    org/clauncher/exception/ParameterNotFoundException.java
    org/clauncher/exception/ParseException.java
    org/clauncher/utils/Parameters.java
    org/clauncher/utils/ReflectionUtils.java
    org/clauncher/utils/logging/Level.java
    org/clauncher/utils/logging/Log.java
    org/clauncher/legacy/LegacyProxy.java
)

set(LEGACY_SRC
    legacy/org/clauncher/legacy/LegacyFrame.java
    legacy/org/clauncher/legacy/LegacyLauncher.java
    legacy/org/clauncher/legacy/fix/online/Handler.java
    legacy/org/clauncher/legacy/fix/online/OnlineFixes.java
    legacy/org/clauncher/legacy/fix/online/OnlineModeFix.java
    legacy/org/clauncher/legacy/fix/online/SkinFix.java
    legacy/org/clauncher/legacy/utils/Base64.java
    legacy/org/clauncher/legacy/utils/api/MojangApi.java
    legacy/org/clauncher/legacy/utils/api/Texture.java
    legacy/org/clauncher/legacy/utils/json/JsonParseException.java
    legacy/org/clauncher/legacy/utils/json/JsonParser.java
    legacy/org/clauncher/legacy/utils/url/ByteArrayUrlConnection.java
    legacy/org/clauncher/legacy/utils/url/UrlUtils.java
    legacy/net/minecraft/Launcher.java
    legacy/org/clauncher/legacy/LegacyProxy.java
)

add_jar(NewLaunch ${SRC})
add_jar(NewLaunchLegacy ${LEGACY_SRC} INCLUDE_JARS NewLaunch)
install_jar(NewLaunch "${JARS_DEST_DIR}")
install_jar(NewLaunchLegacy "${JARS_DEST_DIR}")
