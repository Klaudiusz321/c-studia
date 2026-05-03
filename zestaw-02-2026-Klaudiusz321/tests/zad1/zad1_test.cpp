#include "../catch.hpp"
#include "../../zad1.cpp"

TEST_CASE("Point structure", "[point]")
{
    Point p1 = {2.21, 5.98};
    Point p2 = {1.00, -3.49};
    Point p3 = {1.00, -3.49};
    
    REQUIRE((p1.x - 2.21) < 1E-6);
    REQUIRE((p1.y - 5.98) < 1E-6);
    REQUIRE(p1.is_equal(p2) == 0);
    REQUIRE(p2.is_equal(p3) == 1);
    REQUIRE(fabs(p1.distance(p2) - 9.5469891) < 1e-6);
    REQUIRE(p2.distance(p3) == 0);
}
