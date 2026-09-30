#include "HumanA.hpp"
#include <iostream>

HumanA::HumanA(std::string name, Weapon& weapon) : _WeaponA(weapon), _name(name)
{
}

void HumanA::attack()
{
    std::cout << _name << " attacks with their " << _WeaponA.getType();
}