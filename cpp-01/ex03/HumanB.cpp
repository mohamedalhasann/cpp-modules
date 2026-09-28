#include "HumanB.hpp"
#include <iostream>

using namespace std;

HumanB::HumanB(string name)
{
    _WeaponB = NULL;
    _name = name;
}

HumanB::HumanB(string name, Weapon weapon)
{
    _name = name;
    _WeaponB = &weapon;
}
void HumanB::attack()
{
    if (_WeaponB)
        cout << _name << " attacks with their " << _WeaponB->getType();
}
void HumanB::setWeapon(Weapon& weapon)
{
    _WeaponB = &weapon;
}
