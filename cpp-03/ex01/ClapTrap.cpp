#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
    std::cout << "Default Constructor Called!" << std::endl;
    _Name = "Default";
    _hitPoints = 10;
    _energyPoints = 10;
    _attackDamage = 0;
}
ClapTrap::ClapTrap(std::string name)
{
    std::cout << "Constructor Called!" << std::endl;
    _Name = name;
    _hitPoints = 10;
    _energyPoints = 10;
    _attackDamage = 0;
}
// each of attack and repair costs 1 energy point
// claptrap cant do anything if it has no hit points or energy points left
void ClapTrap::attack(const std::string& target) // it causes its target to lose <attackdamage> hitpoints
{
    if (_hitPoints <= 0 || _energyPoints <= 0)
        return;
    std::cout << "ClapTrap " << _Name << " attacks " <<  target << ", causing " << _attackDamage << " points of damage!" << std::endl;
    _energyPoints--;
}
void ClapTrap::takeDamage(unsigned int amount)
{
    if (_hitPoints <= 0)
        return;
    std::cout << "ClapTrap " << _Name << " took " <<  amount << " points of damage!" << std::endl;
    if (amount < _hitPoints)
        _hitPoints -= amount;
    else _hitPoints = 0;
}

void ClapTrap::beRepaired(unsigned int amount) // regains itself <amount> hitpoints
{
    if (_hitPoints <= 0 || _energyPoints <= 0)
        return;
    std::cout << "ClapTrap " << _Name << " repaired itself with " <<  amount << " points!" << std::endl;
    if (_energyPoints > 0)
        _energyPoints--;
    if (amount > UINT_MAX - _hitPoints)
        _hitPoints = UINT_MAX;
    else _hitPoints +=amount;
}
ClapTrap::~ClapTrap()
{
    std::cout << "Destructor called!" << std::endl;
}
ClapTrap::ClapTrap(const ClapTrap &other)
{
    std::cout << "copy constructor called!" << std::endl;
    _Name = other._Name;
    _hitPoints = other._hitPoints;
    _energyPoints = other._energyPoints;
    _attackDamage = other._attackDamage;
}
ClapTrap& ClapTrap::operator=(const ClapTrap &other)
{
    if (this != &other)
    {
        _Name = other._Name;
        _hitPoints = other._hitPoints;
        _energyPoints = other._energyPoints;
        _attackDamage = other._attackDamage;
    }
    return *this;
}