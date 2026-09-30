#include "HumanB.hpp"
#include <iostream>

HumanB::HumanB(std::string name)
{
    _WeaponB = NULL;
    _name = name;
}

void HumanB::attack()
{
    if (_WeaponB)
        std::cout << _name << " attacks with their " << _WeaponB->getType();
}
void HumanB::setWeapon(Weapon& weapon)
{
    _WeaponB = &weapon;
}
