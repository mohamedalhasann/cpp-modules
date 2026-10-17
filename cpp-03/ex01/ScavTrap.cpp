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