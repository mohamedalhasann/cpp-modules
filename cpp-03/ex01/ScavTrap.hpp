#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP
#include "ClapTrap.hpp"

class ScavTrap : ClapTrap 
{
    public :
        void guardGate();
        ScavTrap();
        ScavTrap(string name);
        ~ScavTrap();
        void attack(const std::string& target);
    
};


#endif
