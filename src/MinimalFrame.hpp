#pragma once

#include "Frame.hpp"

template <typename T, int n> class MinimalFrame : public Frame<T, n> {
    public:
        MinimalFrame(const Frame<T, n>& f) {
            for (const auto& vector : f.family) {
                bool alreadyPresent = false;
                for (const auto& existing : this->family) {
                    if (vector == existing) {
                        alreadyPresent = true;
                        break;
                    }
                }
                if (!alreadyPresent) {
                    this->family.push_back(vector);
                }
            }
        }
};