#include "HumanA.hpp"
#include <iostream>

using namespace std;

HumanA::HumanA(std::string name, Weapon& weapon) : _WeaponA(weapon), _name(name)
{
}

void HumanA::attack()
{
    cout << _name << " attacks with their " << _WeaponA.getType();
}