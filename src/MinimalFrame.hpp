#pragma once

#include <algorithm>
#include "Frame.hpp"

template <typename T, int n> class MinimalFrame : public Frame<T, n> {
    public:
        MinimalFrame(const Frame<T, n>& f) {
            for (const std::vector<T>& vec : f.family) {
                if (std::find(this->family.begin(), this->family.end(), vec) == this->family.end()) {
                    this->family.push_back(vec);
                }
            }
        }
};