#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

template <typename T>
void func(T inpt)
{
    std::cout << (inpt+1) << std::endl;
}

template <typename T>
void iter(T *addr, T len, void (*fun)(T))
{
    int i;

    for(i=0; i<len; i++)
    {
        fun(addr[i]);
    }
}

#endif