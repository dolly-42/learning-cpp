#include "Serializer.hpp"

int main()
{
    Data *data = new Data;
    Data *tst_data;
    uintptr_t int_addr;

    int_addr = Serializer::serialize(data);
    tst_data = Serializer::deserialize(int_addr);

    if(data->address == tst_data->address)
        cout << "Valid it works\n";
    else
        cout << "Invalid\n";
    
    delete(data);
    delete(tst_data);

    return 0;
}