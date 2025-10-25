#pragma once
#include <algorithm>

template<typename T>
T clamp(T x, T a, T b) {
    return std::max(a, std::min(b, x));
}
