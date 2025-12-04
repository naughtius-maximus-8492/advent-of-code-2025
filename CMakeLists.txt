cmake_minimum_required(VERSION 4.0)
project(adventOfCode)

set(CMAKE_CXX_STANDARD 23)

include(FetchContent)

FetchContent_Declare(
        Catch2
        GIT_REPOSITORY https://github.com/catchorg/Catch2.git
        GIT_TAG        v3.11.0
)

FetchContent_MakeAvailable(Catch2)

find_package(TBB REQUIRED)
find_package(IPP REQUIRED)

add_executable(
        secret-entrance
        day-one/secretEntrance.cpp
)

target_link_libraries(secret-entrance PRIVATE TBB::tbb)

add_executable(
        benchmarks
        benchmarks.cpp
        day-one/secretEntrance.h
        day-one/secretEntrance.h
)

target_link_libraries(benchmarks PRIVATE Catch2::Catch2WithMain TBB::tbb IPP::ipps)