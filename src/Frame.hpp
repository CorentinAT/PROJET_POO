#pragma once


#include <iostream>
#include <math.h>
#include <cassert>
#include <vector>
#include <type_traits>
#include "AddFrameException.cpp"

template <typename T, int n> class Frame {
    private:
    public:
        std::vector<std::vector<T>> family;
        Frame(const Frame &);
        Frame();
        ~Frame();
        size_t size();
        void add(std::vector<T>&);
        Frame operator+(const Frame &) const;
        void operator=(const Frame &);
        double quality_measure(const std::vector<T> &v);
};

template <typename T, int n>
Frame<T, n>::Frame(const Frame<T, n>& f) {
    for(size_t i {0}; i<f.family.size(); i++) {
        std::vector<T> vec2 = {};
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
    try {
        if(vec.size() != n) {
            throw AddFrameException();
        }
        family.push_back(vec);
    } catch (AddFrameException) {
        std::cout << "Impossible d'ajouter un vecteur qui n'est pas de la bonne taille" << std::endl;
        exit(-1);
    }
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

// template <typename T, int n>
// double Frame<T, n>::quality_measure(const std::vector<T>& v) {
//     assert(!isVectorNull(v));
//     double norm_v = norm(v);
//     double max_q = -2.;

//     for(size_t i{0}; i<family.size(); i++) {
//         double current_q = dot_sum(family.at(i), v) / (norm(family.at(i)) * norm_v);
//         if(current_q > max_q) {
//             max_q = current_q;
//         }
//     }
//     return max_q;
// }

template <typename T, int n>
double Frame<T, n>::quality_measure(const std::vector<T>& v) {
    if constexpr (std::is_same_v<T, bool>) {
        double max_q = -2.;

        for(size_t i{0}; i<family.size(); i++) {
            const std::vector<bool> d = family.at(i);
            int intersection = 0;
            int union_count = 0;
            
            for (int j {0}; j<n; j++) {
                if (d[j] && v[i]) {
                    intersection++;
                    union_count++;
                } else if (d[j] || v[i]) {
                    union_count++;
                }
            }

            double current_q = 0.0;
            if (union_count > 0) {
                current_q = static_cast<double>(intersection) / union_count;
            }
            if (current_q > max_q) {
                max_q = current_q;
            }
        }
        return max_q;
    } else {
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
    
}

#include "Frame.cpp"