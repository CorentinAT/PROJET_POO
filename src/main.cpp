#include <iostream>
#include <cmath>
#include <iomanip>
#include "Frame3D.hpp"
#include "MinimalFrame.hpp"
#include "PrimitiveFrame.hpp"
#include <vector>

int main(){
    Frame<double, 3> frame1 = Frame<double, 3>();

    std::vector<double> vec1 = {{1,0,0}};
    std::vector<double> vec2 = {{-1,0,0}};
    std::vector<double> vec3 = {{0,1,0}};
    std::vector<double> vec4 = {{0,-1,0}};
    std::vector<double> vec5 = {{0,0,1}};
    std::vector<double> vec6 = {{0,0,-1}};

    frame1.add(vec1);
    frame1.add(vec2);
    frame1.add(vec3);
    frame1.add(vec4);
    frame1.add(vec5);
    frame1.add(vec6);

    Frame<double, 3> frame2 = Frame<double, 3>();
    double calc = -1/std::sqrtf(3);

    std::vector<double> vec7 = {{1,0,0}};
    std::vector<double> vec8 = {{0,1,0}};
    std::vector<double> vec9 = {{0,0,1}};
    std::vector<double> vec10 = {{calc, calc, calc}};

    frame2.add(vec7);
    frame2.add(vec8);
    frame2.add(vec9);
    frame2.add(vec10);

    Frame<double, 3> frame3 = frame1 + frame2;

    std::vector<double> v1 = {-calc, -calc, -calc};
    std::vector<double> v2 = {1+calc, calc, calc};

    double quality_m_f1_v1 = frame1.quality_measure(v1);
    double quality_m_f1_v2 = frame1.quality_measure(v2);
    double quality_m_f2_v1 = frame2.quality_measure(v1);
    double quality_m_f2_v2 = frame2.quality_measure(v2);
    double quality_m_f3_v1 = frame3.quality_measure(v1);
    double quality_m_f3_v2 = frame3.quality_measure(v2);

    std::cout << "F1" << std::endl;
    std::cout << "V1 : " << quality_m_f1_v1 << std::endl;
    std::cout << "V2 : " << quality_m_f1_v2 << std::endl;
    std::cout << std::endl;

    std::cout << "F1 (normalisé)" << std::endl;
    std::cout << "V1 : " << quality_m_f1_v1 / frame1.size() << std::endl;
    std::cout << "V2 : " << quality_m_f1_v2 / frame1.size() << std::endl;
    std::cout << std::endl;

    std::cout << "F2" << std::endl;
    std::cout << "V1 : " << quality_m_f2_v1 << std::endl;
    std::cout << "V2 : " << quality_m_f2_v2 << std::endl;
    std::cout << std::endl;

    std::cout << "F2 (normalisé)" << std::endl;
    std::cout << "V1 : " << quality_m_f2_v1 / frame2.size() << std::endl;
    std::cout << "V2 : " << quality_m_f2_v2 / frame2.size() << std::endl;
    std::cout << std::endl;

    std::cout << "F3" << std::endl;
    std::cout << "V1 : " << quality_m_f3_v1 << std::endl;
    std::cout << "V2 : " << quality_m_f3_v2 << std::endl;
    std::cout << std::endl;

    std::cout << "F3 (normalisé)" << std::endl;
    std::cout << "V1 : " << quality_m_f3_v1 / frame3.size() << std::endl;
    std::cout << "V2 : " << quality_m_f3_v2 / frame3.size() << std::endl;
    std::cout << std::endl;

    MinimalFrame<double, 3> mf1 = MinimalFrame<double, 3>(frame1);
    MinimalFrame<double, 3> mf2 = MinimalFrame<double, 3>(frame2);
    MinimalFrame<double, 3> mf3 = MinimalFrame<double, 3>(frame3);

    quality_m_f1_v1 = mf1.quality_measure(v1);
    quality_m_f1_v2 = mf1.quality_measure(v2);
    quality_m_f2_v1 = mf2.quality_measure(v1);
    quality_m_f2_v2 = mf2.quality_measure(v2);
    quality_m_f3_v1 = mf3.quality_measure(v1);
    quality_m_f3_v2 = mf3.quality_measure(v2);

    std::cout << "MF1" << std::endl;
    std::cout << "V1 : " << quality_m_f1_v1 << std::endl;
    std::cout << "V2 : " << quality_m_f1_v2 << std::endl;
    std::cout << std::endl;

    std::cout << "MF2" << std::endl;
    std::cout << "V1 : " << quality_m_f2_v1 << std::endl;
    std::cout << "V2 : " << quality_m_f2_v2 << std::endl;
    std::cout << std::endl;

    std::cout << "MF3" << std::endl;
    std::cout << "V1 : " << quality_m_f3_v1 << std::endl;
    std::cout << "V2 : " << quality_m_f3_v2 << std::endl;
    std::cout << std::endl;

    Frame<bool, 4> frame4 = Frame<bool, 4>();

    std::vector<bool> vec11 = {{true,false,false,false}};
    std::vector<bool> vec12 = {{false,true,false,false}};
    std::vector<bool> vec13 = {{false,false,true,false}};
    std::vector<bool> vec14 = {{false,false,false,true}};

    frame4.add(vec11);
    frame4.add(vec12);
    frame4.add(vec13);
    frame4.add(vec14);

    Frame<bool, 4> frame5 = Frame<bool, 4>();

    std::vector<bool> vec15 = {{true,false,true,false}};
    std::vector<bool> vec16 = {{false,true,false,true}};

    frame5.add(vec15);
    frame5.add(vec16);

    std::vector<bool> vec17 = {{true,true,false,false}};

    double quality_m_f4_v17 = frame4.quality_measure(vec17);
    double quality_m_f5_v17 = frame5.quality_measure(vec17);

    std::cout << "MFBOOL1" << std::endl;
    std::cout << "V17 : " << quality_m_f4_v17 << std::endl;
    std::cout << std::endl;

    std::cout << "MFBOOL1 (normalisé)" << std::endl;
    std::cout << "V17 : " << quality_m_f4_v17 / frame4.size() << std::endl;
    std::cout << std::endl;

    std::cout << "MFBOOL2" << std::endl;
    std::cout << "V17 : " << quality_m_f5_v17 << std::endl;
    std::cout << std::endl;

    std::cout << "MFBOOL2 (normalisé)" << std::endl;
    std::cout << "V17 : " << quality_m_f5_v17 / frame5.size() << std::endl;
    std::cout << std::endl;

    PrimitiveFrame<2> primitive_frame = PrimitiveFrame<2>(3);

    for(int i {-3}; i<=3; i++) {
        for(int j{-3}; j<=3; j++) {
            if(i == 0 && j == 0) {
                continue;
            }
            std::vector<int> vec = {i,j};
            primitive_frame.add(vec);
        }
    }

    std::vector<int> vec18 = {-2,2};

    double primitive_quality_mesure_1 = primitive_frame.quality_measure(vec18);

    std::cout << "PRIMITIVE 1 : " << primitive_quality_mesure_1 << std::endl;
    std::cout << "PRIMITIVE 1 (normalisé) : " << primitive_quality_mesure_1 / primitive_frame.size() << std::endl;

    std::vector<int> vec19 = {1,0};
    std::vector<int> vec20 = {-1,0};
    std::vector<int> vec21 = {0,1};
    std::vector<int> vec22 = {0,-1};

    PrimitiveFrame<2> primitive_frame2 = PrimitiveFrame<2>(3);

    primitive_frame2.add(vec19);
    primitive_frame2.add(vec20);
    primitive_frame2.add(vec21);
    primitive_frame2.add(vec22);

    double primitive_quality_mesure_2 = primitive_frame2.quality_measure(vec18);

    std::cout << "PRIMITIVE 2 : " << primitive_quality_mesure_2 << std::endl;
    std::cout << "PRIMITIVE 2 (normalisé) : " << primitive_quality_mesure_2 / primitive_frame2.size() << std::endl;

    return 0;
}