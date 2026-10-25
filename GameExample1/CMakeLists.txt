cmake_minimum_required(VERSION 3.10)

project(GameExample1 VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED true)


# please change it into the path to the headers of your ChaosEngine.
set(CHAOS_ENGINE_ROOT "D:/Dev/Src/ChaosProjects/ChaosEngineCPP")
# platform: Win32 | Win64
set(PLATFORM "Win64")

# includes
set(INCLUDE_LIST
    ${CHAOS_ENGINE_ROOT}/ChaosEngine
    Game
)
include_directories(${INCLUDE_LIST})


# libraries
set(LINK_LIST
    ${CHAOS_ENGINE_ROOT}/ChaosEngine/Dependences/Lib/${PLATFORM}
    ${CHAOS_ENGINE_ROOT}/build/gcc-debug
)
link_directories(${LINK_LIST})

link_libraries(
    "libChaosEngine.a"
    "glfw3.lib"
    "D2D1.lib"
    "OpenAL32.lib"
    "sndfile.lib"
)

file(COPY
    # ${CHAOS_ENGINE_ROOT}/ChaosEngine/Dependences/Bin/${PLATFORM}/OpenAL32.dll
    ${CHAOS_ENGINE_ROOT}/ChaosEngine/Dependences/Bin/${PLATFORM}/sndfile.dll
    ./resources
    DESTINATION
    .
)


# targets
add_executable(debug "Game/Source/Main.cpp")
set_target_properties(debug PROPERTIES OUTPUT_NAME "game_debug" SUFFIX ".exe")
