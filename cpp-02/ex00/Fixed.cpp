#include "Fixed.hpp"
#include <iostream>

using namespace std;

static const int fractional_bits = 8;

Fixed::Fixed()
{
   value = 0;
   cout << "Default constructor called " << endl;
}
Fixed::Fixed(Fixed &other)
{
    cout << "Copy constructor called" << endl;
    this->value = other.value;
}
Fixed &Fixed::operator=(const Fixed &other)
{
    cout << "Copy assignment operator called" << endl;
    if (this != &other)
        this->value = other.value;
    return (*this);
}
int Fixed::getRawBits(void) const
{
    cout << "getRawBits member function called" << endl;
    return this->value;
}
void Fixed::setRawBits(int const raw)
{
    value = raw;
}
Fixed::~Fixed()
{
    cout << "Destructor called" << endl;
}