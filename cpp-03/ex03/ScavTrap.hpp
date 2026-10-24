#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP
#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap 
{
    public :
        void guardGate();
        ScavTrap();
        ScavTrap(string name);
        void attack(const std::string& target);
        ~ScavTrap();
};


#endif
