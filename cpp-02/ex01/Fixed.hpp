#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

using namespace std;

class Fixed
{
    private : 
        int value;
        static const int fractional_bits;
    public :
        Fixed();
        Fixed (const int value);
        Fixed (const float value);
        Fixed(Fixed &other);
        Fixed &operator=(const Fixed &other);
        Fixed &operator<<(const float value);
        ~Fixed();
        float toFloat (void) const;
        int toInt( void ) const;

};

#endif
