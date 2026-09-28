#include "Weapon.hpp"

using namespace std;

const string& Weapon::getType() const
{
    return _type;
}

void Weapon::setType(string type)
{
    _type = type;
}
Weapon::Weapon(string type)
{
    _type = type;
}