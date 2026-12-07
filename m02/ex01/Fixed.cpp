#include "Fixed.hpp"

//default constructor
FixedPoint::FixedPoint()
{
    std::cout << "Default constructor called\n";
    fixed_point_value = 0;
}

//constructor init integer
FixedPoint::FixedPoint(const int value)
{
    fixed_point_value = value;
    std::cout << "Int constructor called\n";
}

//constructor init float
FixedPoint::FixedPoint(const float value)
{
    fixed_point_value = roundf(value);
    std::cout << "float constructor called\n";
}

//copy constructor
FixedPoint::FixedPoint(const FixedPoint &obj)
{
    std::cout << "Copy constructor called\n";
    this->fixed_point_value = obj.fixed_point_value;
}

//copy assinging
FixedPoint FixedPoint::operator=(const FixedPoint &obj)
{
    std::cout << "Copy assignment operator called\n";
    FixedPoint res;

    res.fixed_point_value = obj.fixed_point_value;
    return res;
}

//overloading the << oprator
std::ostream& operator<<(std::ostream &out, const FixedPoint &obj)
{
    int res = obj.toInt();
    out << res;
    return out;
}

int FixedPoint::getRawBits(void) const
{
    std::cout << "getRawBits member function called\n";
    return fixed_point_value;
}

void FixedPoint::setRawBits(int raw)
{
    fixed_point_value = raw;
}

int FixedPoint::toInt( void ) const
{
    int res;

    res = (int)roundf(fixed_point_value);
    return (res);
}

float FixedPoint::toFloat( void ) const
{
    return ((float)this->fixed_point_value / (float)(1 << FixedPoint::fractional_bits));

}
FixedPoint::~FixedPoint()
{
    std::cout << "Destructor called\n";
}