#include <iostream>
#include <cmath>
#include "Frame3D.hpp"
#include <vector>

int main(){
    Frame3D frame1 = Frame3D();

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

    Frame3D frame2 = Frame3D();
    double calc = -1/std::sqrtf(3);

    std::vector<double> vec7 = {{1,0,0}};
    std::vector<double> vec8 = {{0,1,0}};
    std::vector<double> vec9 = {{0,0,1}};
    std::vector<double> vec10 = {{calc, calc, calc}};

    frame2.add(vec7);
    frame2.add(vec8);
    frame2.add(vec9);
    frame2.add(vec10);

    Frame3D frame3 = frame1 + frame2;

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

    std::cout << "F2" << std::endl;
    std::cout << "V1 : " << quality_m_f2_v1 << std::endl;
    std::cout << "V2 : " << quality_m_f2_v2 << std::endl;
    std::cout << std::endl;

    std::cout << "F3" << std::endl;
    std::cout << "V1 : " << quality_m_f3_v1 << std::endl;
    std::cout << "V2 : " << quality_m_f3_v2 << std::endl;

    return 0;
}
