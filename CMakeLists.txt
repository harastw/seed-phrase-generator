cmake_minimum_required(VERSION 3.10)
project(seed-phrase-generator)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(PkgConfig REQUIRED)
pkg_check_modules(SODIUM REQUIRED libsodium)

add_library(seed_phrase_generator
    src/seed_phrase_generator.cpp
)

target_include_directories(seed_phrase_generator
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/src>
        $<INSTALL_INTERFACE:include>
)

target_link_libraries(seed_phrase_generator PRIVATE ${SODIUM_LIBRARIES})

add_executable(seedgen_example examples/seedgen_example.cpp)
target_link_libraries(seedgen_example PRIVATE seed_phrase_generator)

add_executable(run_tests tests/test.cpp)
target_link_libraries(run_tests PRIVATE seed_phrase_generator)