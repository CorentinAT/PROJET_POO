#include "stdlib.h"
#include "vector"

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