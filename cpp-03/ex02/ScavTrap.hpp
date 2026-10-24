#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP
#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap 
{
    public :
        void guardGate();
        ScavTrap();
        ScavTrap(string name);
        void ScavTrap::attack(const std::string& target);
        ~ScavTrap();
};


#endif
