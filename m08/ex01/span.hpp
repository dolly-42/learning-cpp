#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <iostream>
#include <algorithm>

class Span
{
    private:
    unsigned int _size;
    std::vector<int> arr;

    public:
    Span(unsigned int);
    void anddNumber(int num);
    void shortestSpan();
    void longestSpan();
};

#endif