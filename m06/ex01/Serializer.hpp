#ifndef SERIALIZER_HPP
#define SERIALIZER_HPP

#include <iostream>
#include <cstdint>
#include <new>
#include <string>
using namespace std;

struct Data
{
    int i =0;
    int *address=&i;
};

class Serializer{
    public:
    static uintptr_t serialize(Data* ptr);
    static Data* deserialize(uintptr_t raw);
};

#endif