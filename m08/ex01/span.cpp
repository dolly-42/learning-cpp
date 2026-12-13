#include "span.hpp"

Span::Span(unsigned int size)
{
    _size = size;
}

void Span::anddNumber(int num)
{
    if(arr.size() == _size)
        std::cerr << "Invalid limit reached\n";
    else
    {
        arr.push_back(num);
        std::cout << num << " Added!\n";
    }
}

void Span::longestSpan()
{
    if(arr.size() < 2)
        std::cerr << "There is just one element\n";
    else
    {
        int min;        
        int max;

        max = *std::max_element(arr.begin(), arr.end());
        min = *std::min_element(arr.begin(), arr.end());

        std::cout << "The longest span is: " << ((max)-(min));
        std::cout << '(' << '(' << max << ')' << '-' << '(' << min << ')' << ')' << std::endl;
    }
}

void Span::shortestSpan()
{
    if(arr.size() < 2)
        std::cerr << "There is just one element\n";
    else
    {
        int max;
        int max2;
        std::vector<int>::iterator i;
        std::sort(arr.begin(), arr.end(), std::greater<int>());
        i = arr.begin();

        max = *i;
        i++;
        max2 = *i;
        std::cout << "The shortest span is: " << ((max)-(max2));
        std::cout << '(' << '(' << max << ')' << '-' << '(' << max2 << ')' << ')' << std::endl;
    }
}