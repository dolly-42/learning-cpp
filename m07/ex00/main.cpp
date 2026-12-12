#include "wethever.hpp"

int main()
{
    int a = 15;
    int b = 5;

    std::cout << max(15.5, 0.5) << std::endl;
    std::cout << min(15, 5) << std::endl;

    swap(a, b);

    std::cout << a << " " << b << std::endl;
}