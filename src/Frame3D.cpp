#include "Frame3D.hpp"
#include <iostream>
#include <math.h>
#include <cassert>
#include <vector>

bool isVectorNull(std::vector<double> vec) {
    for (size_t i {0}; i<vec.size(); i++) {
        if (vec[i] != 0) {
            return false; }
    } return true;
}

Frame3D::Frame3D(const Frame3D &f) {
    for(size_t i {0}; i<f.family.size(); i++) {
        std::vector<double> vec2 = {};
        for(size_t j{0}; j<f.family[i].size(); j++) {
            vec2.push_back(f.family[i].at(j));
        }
        family.push_back(vec2);
    }
}

Frame3D::Frame3D() {
}

Frame3D::~Frame3D() {
}

size_t Frame3D::size() {
    return family.size();
}

void Frame3D::add(std::vector<double> & vec) {
    assert(!isVectorNull(vec));
    family.push_back(vec);
}

Frame3D Frame3D::operator+(const Frame3D &f) const {
    Frame3D result = Frame3D();
    for(size_t i{0}; i<family.size(); i++) {
        result.family.push_back(family[i]);
    }
    for(size_t i{0}; i<f.family.size(); i++) {
        result.family.push_back(f.family[i]);
    }
    return result;
}

void Frame3D::operator=(const Frame3D & f) {
    family = f.family;
}

double dot_sum(const std::vector<double>& v1, const std::vector<double>& v2) {
    double dot_sum = 0.;
    for(size_t i{0}; i<v1.size(); i++) {
        dot_sum += v1.at(i) * v2.at(i);
    }
    return dot_sum;
}

double norm(const std::vector<double>& v) {
    return std::sqrtf(dot_sum(v, v));
}

double Frame3D::quality_measure(const std::vector<double>& v) {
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