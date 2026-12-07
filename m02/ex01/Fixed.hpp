#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class FixedPoint
{
    private:
    int fixed_point_value;
    static const int fractional_bits = 8;

    public:
    FixedPoint();
    FixedPoint(const int);
    FixedPoint(const float);
    FixedPoint(const FixedPoint&);
    FixedPoint operator=(const FixedPoint&);
    ~FixedPoint();
    int getRawBits( void ) const;
    void setRawBits( int const raw );
    float toFloat( void ) const;
    int toInt( void ) const;
};

std::ostream& operator<<(std::ostream&, const FixedPoint&);

#endif