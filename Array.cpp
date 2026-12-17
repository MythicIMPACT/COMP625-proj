#include "Array.h"

template <typename T>
Array<T>::Array(int cap)
{
    data = new T*[cap]();
    size = 0;
    capacity = cap;
}

template <typename T>
T& Array<T>::operator[] (size_t idx)
{
    return data[idx];
}

template <typename T>
void Array<T>::append(T *item)
{
    if (size == capacity)
    {
        resize();
    }
    data[size] = item;
}

template <typename T>
int Array<T>::getSize()
{
    return size;
}

template <typename T>
void Array<T>::resize()
{
    capacity += 5;
    T *temp = new T*[capacity]();
    for (int idx = 0; idx < size; idx++)
    {
        temp[idx] = data[idx];
    }
    data = temp;
}