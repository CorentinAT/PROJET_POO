#pragma once

#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <vector>
#include "AddPrimitiveFrameException.cpp"

#include "Frame.hpp"

int mon_gcd(int a, int b) {
    a = std::abs(a);
    b = std::abs(b);
    while (b != 0) {
        int wait = b;
        b = a % b;
        a = wait;
    }
    return a;
}

void turn_primitive ( std::vector <int> & vec) {
    int d = 0;

    for (int x : vec) {
        d = mon_gcd(d,x);
    }

    if (d > 1) {
        for (int& x : vec) {
            x /= d;
        }
    }
}

template <int n> class PrimitiveFrame : public Frame<int, n> {
    int val_max;
    public:
        PrimitiveFrame(int vmax) : Frame<int, n>() {
            val_max = vmax;
        };
        
    void add(std::vector<int>& vec) {
        try {
            for(int v : vec) {
                if(std::abs(v)>val_max) {
                    throw AddPrimitiveFrameException();
                }
            }

            if (vec.size() == n &&
                std::all_of(vec.begin(), vec.end(), [](int value) { return value == 0; })) {
                std::cout << "Le vecteur nul ne peut pas être ajouté à une PrimitiveFrame."
                          << std::endl;
                return;
            }
            
            std::vector<int> primitive_vec;
            copy(vec.begin(), vec.end(), back_inserter(primitive_vec));
            turn_primitive(primitive_vec);

            Frame<int, n>::add(primitive_vec);

        } catch (AddPrimitiveFrameException) {
            std::cout << "La valeur absolue maximale autorisée à l'intérieur des vecteurs de cette frame est " << val_max << std::endl;
        }
    }
};