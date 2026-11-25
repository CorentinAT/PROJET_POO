#include "Frame.hpp"
#include <iostream>
#include <math.h>
#include <cassert>
#include <vector>

template <typename T>
bool isVectorNull(const std::vector<T>& vec) {
    for (size_t i {0}; i<vec.size(); i++) {
        if (vec[i] != 0) {
            return false; }
    } return true;
}

template <typename T, int n> Frame<T,n>::Frame(const Frame<T,n> &f) {
    for(size_t i {0}; i<f.family.size(); i++) {
        std::vector<double> vec2 = {};
        for(size_t j{0}; j<f.family[i].size(); j++) {
            vec2.push_back(f.family[i].at(j));
        }
        family.push_back(vec2);
    }
}

template <typename T, int n>
Frame<T, n>::Frame() {
}

template <typename T, int n>
Frame<T, n>::~Frame() {
}

template <typename T, int n>
size_t Frame<T, n>::size() {
    return family.size();
}

template <typename T, int n>
void Frame<T, n>::add(std::vector<T>& vec) {
    assert(!isVectorNull(vec));
    family.push_back(vec);
}

template <typename T, int n>
Frame<T, n> Frame<T, n>::operator+(const Frame<T, n>& f) const {
    Frame<T, n> result = Frame<T, n>();
    for(size_t i{0}; i<family.size(); i++) {
        result.family.push_back(family[i]);
    }
    for(size_t i{0}; i<f.family.size(); i++) {
        result.family.push_back(f.family[i]);
    }
    return result;
}

template <typename T, int n>
void Frame<T, n>::operator=(const Frame<T, n>& f) {
    family = f.family;
}

template <typename T>
double dot_sum(const std::vector<T>& v1, const std::vector<T>& v2) {
    double dot_sum = 0.;
    for(size_t i{0}; i<v1.size(); i++) {
        dot_sum += v1.at(i) * v2.at(i);
    }
    return dot_sum;
}

template <typename T>
double norm(const std::vector<T>& v) {
    return std::sqrtf(dot_sum(v, v));
}

template <typename T, int n>
double Frame<T, n>::quality_measure(const std::vector<T>& v) {
    assert(!isVectorNull(v));
    double norm_v = norm(v);
    double max_q = -2.;

    for(size_t i{0}; i<family.size(); i++) {
        double current_q = dot_sum(family.at(i), v) / (norm(family.at(i)) * norm_v);
        if(current_q > max_q) {
            max_q = current_q;
        }
    }
    return max_q;
}