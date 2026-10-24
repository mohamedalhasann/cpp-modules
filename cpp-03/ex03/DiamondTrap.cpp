#include "DiamondTrap.hpp"
using namespace std;

DiamondTrap::DiamondTrap()
    : ClapTrap(), FragTrap(), ScavTrap(), _Name("Default")
{
    _hitPoints = 100;
    _attackDamage = 30;
    _energyPoints = 50;
    cout << "DiamondTrap default constructor called" << endl;
}

DiamondTrap::DiamondTrap(string name)
    : ClapTrap(name + "_clap_name"), FragTrap(), ScavTrap(), _Name(name)
{
    _hitPoints = 100;
    _attackDamage = 30;
    _energyPoints = 50;
    cout << "DiamondTrap constructor called" << endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& other)
    : ClapTrap(other), FragTrap(other), ScavTrap(other), _Name(other._Name)
{
    cout << "DiamondTrap copy constructor called" << endl;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
    if (this != &other)
    {
        ClapTrap::operator=(other);
        _Name = other._Name;
    }
    return *this;
}

DiamondTrap::~DiamondTrap()
{
    cout << "DiamondTrap destructor called" << endl;
}

void DiamondTrap::whoAmI()
{
    cout << "DiamondTrap's Name : " << _Name << endl;
    cout << "ClapTrap's Name : " << ClapTrap::_Name << endl;
}