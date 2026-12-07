#include "Fixed.hpp"

FixedPoint::FixedPoint()
{
    std::cout << "Default constructor called\n";
    fixed_point_value = 0;
}

FixedPoint::FixedPoint(const FixedPoint &obj)
{
    std::cout << "Copy constructor called\n";
    this->fixed_point_value = obj.fixed_point_value;
}

FixedPoint FixedPoint::operator=(const FixedPoint &obj)
{
    std::cout << "Copy assignment operator called\n";
    FixedPoint res;

    res.fixed_point_value = obj.fixed_point_value;
    return res;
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

FixedPoint::~FixedPoint()
{
    std::cout << "Destructor called\n";
}