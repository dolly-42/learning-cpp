#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <vector>
#include <iostream>
#include <array>
#include <algorithm>

template <typename T>
void easyfind(T cont, int n)
{
    std::vector<int>::iterator i;

    i = std::find(cont.begin(), cont.end(), n);
    if(i == cont.end())
        std::cerr << "The value not found!\n";
    else
        std::cout << "Found it!\n";
}

#endif