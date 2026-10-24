#include "ScavTrap.hpp"
#include "ClapTrap.hpp"

using namespace std;

ScavTrap::ScavTrap(string name) : ClapTrap(name)
{
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
}
void ScavTrap::guardGate()
{
    cout << "ScavTrap is now in Gatekeeper mode" << endl;
}
void ScavTrap::attack(const std::string& target) // it causes its target to lose <attackdamage> hitpoints
{
    if (_hitPoints <= 0 || _energyPoints <= 0)
        return;
    cout << "ScavTrap " << _Name << " attacks " <<  target << ", causing " << _attackDamage << " points of damage!" << endl;
    _energyPoints--;
}