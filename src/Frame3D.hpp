#include "stdlib.h"
#include "vector"

class Frame3D {
    private:
    public:
        std::vector<std::vector<double>> family;
        Frame3D(const Frame3D &);
        Frame3D();
        ~Frame3D();
        size_t size();
        void add(std::vector<double>&);
        Frame3D operator+(const Frame3D &) const;
        void operator=(const Frame3D &);
        double quality_measure(const std::vector<double> &v);
};