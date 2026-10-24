#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
    : ClapTrap(), FragTrap(), ScavTrap(), _Name("Default")
{
    _hitPoints = 100;
    _attackDamage = 30;
    _energyPoints = 50;
    std::cout << "DiamondTrap default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(std::string name)
    : ClapTrap(name + "_clap_name"), FragTrap(), ScavTrap(), _Name(name)
{
    _hitPoints = 100;
    _attackDamage = 30;
    _energyPoints = 50;
    std::cout << "DiamondTrap constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& other)
    : ClapTrap(other), FragTrap(other), ScavTrap(other), _Name(other._Name)
{
    std::cout << "DiamondTrap copy constructor called" << std::endl;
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
    std::cout << "DiamondTrap destructor called" << std::endl;
}

void DiamondTrap::whoAmI()
{
    std::cout << "DiamondTrap's Name : " << _Name << std::endl;
    std::cout << "ClapTrap's Name : " << ClapTrap::_Name << std::endl;
}