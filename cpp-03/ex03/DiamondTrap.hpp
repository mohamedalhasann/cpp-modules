#ifndef DIAMONDTRAP_HPP
# define DIAMONDTRAP_HPP
#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"


class DiamondTrap : public FragTrap,public ScavTrap
{
    private : 
        string _Name;
    public : 
        DiamondTrap();
        DiamondTrap(string name);
        DiamondTrap(const DiamondTrap& other);
        DiamondTrap& operator=(const DiamondTrap& other);
        ~DiamondTrap();

        using ScavTrap::attack;
        void whoAmI();
};

#endif