#pragma once

#include <cstdint>
#include <vector>

template <typename It>
std::vector<std::int32_t> duval(It it_1, It it_2) {

    const std::int32_t n = it_2 - it_1;
    std::vector<std::int32_t> a;
    std::int32_t i = 0;

    while (i < n) {
        std::int32_t j = i + 1;
        std::int32_t k = i;
        while (j < n && it_1[j] >= it_1[k]) {
            k = it_1[j] > it_1[k] ? i : k + 1;
            ++j;
        }
        while (i <= k) {
            a.push_back(i);
            i += j - k;
        }
    }

    a.push_back(n);

    return a;

}
