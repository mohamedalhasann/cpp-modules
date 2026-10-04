#include "Fixed.hpp"

using namespace std;

static const int fractional_bits = 8;

Fixed::Fixed()
{
   value = 0;
   cout << "Default constructor called " << endl;
}

Fixed::Fixed(const int value)
{
    cout << "Int constructor called" << endl;
    this->value = value;
}
Fixed::Fixed(const float value)
{
    cout << "Float constructor called" << endl;
    this->value = static_cast<float>(value) / (2^fractional_bits);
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

