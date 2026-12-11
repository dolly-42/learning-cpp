#include "Serializer.hpp"

uintptr_t Serializer::serialize(Data *ptr)
{
    uintptr_t int_address;

    int_address = reinterpret_cast<uintptr_t>(ptr->address);
    return (int_address);
}

Data* Serializer::deserialize(uintptr_t adress)
{
    Data* data = new Data;

    data->address = reinterpret_cast<int*>(adress);
    return (data);
}