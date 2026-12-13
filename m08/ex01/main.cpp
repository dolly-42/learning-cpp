#include "span.hpp"

int main()
{
    Span span(3);

    span.anddNumber(7);
    span.anddNumber(9);
    span.anddNumber(-4);
    span.anddNumber(80);
    
    span.longestSpan();
    span.shortestSpan();
}