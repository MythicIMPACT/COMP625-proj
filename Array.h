#ifndef ARRAY_H
#define ARRAY_H

#include <cstddef>

template <typename T>
class Array
{
    private:
        T **data;
        int capacity, size;
        void resize();
    public:
        Array(int cap);
        T& operator[] (size_t idx);
        void append(T *item);
        int getSize();
};

#endif