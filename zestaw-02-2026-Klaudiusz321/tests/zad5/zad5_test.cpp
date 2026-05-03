#include "../catch.hpp"
#include "../../zad5.cpp"

TEST_CASE("Arabic to roman numbers conversion", "[to_roman]")
{
    std::vector<std::pair<int, std::string>> data = {
        {-1, ""},        {0, ""},      {1, "I"},      {2, "II"},         {3, "III"},          {4, "IV"},
        {5, "V"},        {6, "VI"},    {7, "VII"},    {8, "VIII"},       {9, "IX"},           {10, "X"},
        {11, "XI"},      {19, "XIX"},  {20, "XX"},    {50, "L"},         {80, "LXXX"},        {90, "XC"},
        {100, "C"},      {190, "CXC"}, {490, "CDXC"}, {1999, "MCMXCIX"}, {3999, "MMMCMXCIX"}, {4000, ""},
        {1000000000, ""}};

    for (auto const& d : data)
        CHECK(to_roman(d.first) == d.second);
}