#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP
#include "ClapTrap.hpp"

class ScavTrap : protected ClapTrap 
{
    private :
        ScavTrap();
        ScavTrap(string name);
        ~ScavTrap();
    public :
        void guardGate();
    
};


#endif
