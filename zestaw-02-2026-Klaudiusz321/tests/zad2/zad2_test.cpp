#include "../catch.hpp"
#include "../../zad2.cpp"


TEST_CASE("QuickSort for ints", "[quick_sort]")
{
    std::vector<std::vector<int>> data = {{76, 110, 43, 69, 496, 6243, 214, 13}, {13, 43, 69, 76, 110, 214, 496, 6243}};

    for (auto& d : data) {
        auto copy = d;

        std::sort(copy.begin(), copy.end());

        quick_sort(d);
        CHECK(d == copy);
    }
}

TEST_CASE("QuickSort for random ints", "[quick_sort]")
{
    std::random_device rd; 
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distrib(0, 10000);

    const int n_elements = 1000;
    std::vector<int> data;
    data.reserve(n_elements);

    for (int n = 0; n != n_elements; ++n)
        data.push_back(distrib(gen));

    auto copy = data;

    std::sort(copy.begin(), copy.end());

    quick_sort(data);
    CHECK(data == copy);
}
