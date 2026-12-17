#include <cstdint>
#include <string>
#include <vector>

#include "external/doctest.h"

#include "string/duval.cpp"

TEST_CASE("duval") {

    using vec = std::vector<std::int32_t>;

    const std::string s("babaabaab");
    const std::string t("ababacaca");

    CHECK(duval(std::begin(s), std::end(s)) == vec({0, 1, 3, 6, 9}));
    CHECK(duval(std::begin(t), std::end(t)) == vec({0, 8, 9}));

}
