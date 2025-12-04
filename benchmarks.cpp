#include <catch2/benchmark/catch_benchmark_all.hpp>

#include "catch2/catch_test_macros.hpp"

#include "day-one/secretEntrance.h"

TEST_CASE("Secret Entrance One")
{
    BENCHMARK("Secret Entrance 5000")
    {
        std::string path = "../day-one/input.txt";
        return calculatePassword(path);
    };
}
