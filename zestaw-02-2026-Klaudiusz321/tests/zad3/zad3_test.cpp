#include "../catch.hpp"
#include "../../zad3.cpp"

#include <iostream>
#include <iterator>
#include <sstream>

TEST_CASE("Accumulator for ints", "[accumualtor]")
{
    std::vector<std::pair<std::vector<int>, int>> data = {{{}, 0}, {{0, 0, 0}, 0}, {{1, 2, 3}, 6}, {{-1, 2, -3}, -2}};

    for (auto const& d : data)
        CHECK(fun(d.first) == d.second);
}

TEST_CASE("Accumulator for floats", "[accumualtor]")
{
    std::vector<std::pair<std::vector<float>, float>> data = {{{1.1, 2.1, 3.3}, 6.5}, {{-1.13, 2.34, -3e3}, -2998.79f}};

    for (auto const& d : data)
        CHECK(fun(d.first) == d.second);
}

TEST_CASE("Accumulator for doubles", "[accumualtor]")
{
    std::vector<std::pair<std::vector<double>, double>> data = {{{1.1, 2.1, 3.3}, 6.5}, {{-1.13, 2.34, -3e3}, -2998.79}};

    for (auto const& d : data)
        CHECK(fun(d.first) == d.second);
}