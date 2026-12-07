#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class FixedPoint
{
    private:
    int fixed_point_value;
    static const int fractional_bits = 8;

    public:
    FixedPoint();
    FixedPoint(const FixedPoint&);
    FixedPoint operator=(const FixedPoint&);
    ~FixedPoint();
    int getRawBits( void ) const;
    void setRawBits( int const raw );
};

#endif