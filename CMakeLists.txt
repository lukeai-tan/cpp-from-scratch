cmake_minimum_required(VERSION 3.20)

project(cpp_from_scratch VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(mini INTERFACE)
add_library(mini::mini ALIAS mini)
target_include_directories(mini INTERFACE "${CMAKE_CURRENT_SOURCE_DIR}/include")
target_compile_features(mini INTERFACE cxx_std_20)

function(mini_executable target source)
    add_executable(${target} ${source})
    target_link_libraries(${target} PRIVATE mini::mini)
    if(MSVC)
        target_compile_options(${target} PRIVATE /W4 /permissive-)
    else()
        target_compile_options(${target} PRIVATE -Wall -Wextra -Wpedantic)
    endif()
endfunction()

option(MINI_BUILD_EXAMPLES "Build learning examples" ON)
if(MINI_BUILD_EXAMPLES)
    add_subdirectory(examples)
endif()

include(CTest)
if(BUILD_TESTING)
    add_subdirectory(tests)
endif()
