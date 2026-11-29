cmake_minimum_required(VERSION 3.20)
project(CWorks LANGUAGES CXX)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# --- 1. Compiler & Standard Settings ---
set(CMAKE_CXX_STANDARD 26)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS ON) # Enables gnu++26

# --- 2. Long Path Support (Windows) ---
if(WIN32)
    add_compile_definitions(_CRT_SECURE_NO_WARNINGS)
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} /utf-8")
    # Note: Ensure Windows Long Paths are enabled in OS settings for deep directory structures
endif()

# --- 3. Problem Selection (One File per Problem) ---
# Set this to the specific problem file you want to compile and run.
# Leave empty to default to "main.cpp"
set(TARGET_PROBLEM "" CACHE STRING "Target problem file name (e.g., problem_a.cpp)")

if(TARGET_PROBLEM STREQUAL "")
    set(TARGET_PROBLEM "main.cpp")
endif()

# --- 4. Source File Handling ---
# Collect all cpp files but only build the target one to avoid multiple main() errors
file(GLOB ALL_SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")

if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/${TARGET_PROBLEM}")
    add_executable(${PROJECT_NAME} ${TARGET_PROBLEM})
    message(STATUS "Building and running target: ${TARGET_PROBLEM}")
else()
    message(FATAL_ERROR "Target file ${TARGET_PROBLEM} not found! Please check your file name.")
endif()

# --- 5. Run Configuration ---
# Automatically run the executable after building
add_custom_command(TARGET ${PROJECT_NAME} POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E echo "Executing ${TARGET_PROBLEM}..."
    COMMAND ./${PROJECT_NAME}
    WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
)