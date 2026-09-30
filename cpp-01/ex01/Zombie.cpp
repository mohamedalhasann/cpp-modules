#include "Zombie.hpp"

Zombie::Zombie()
{

}

Zombie::Zombie(std::string name)
{
    _Name = name;
}

void Zombie::announce(void)
{
    std::cout << _Name << ": BraiiiiiiinnnzzzZ... " << std::endl ;
}

Zombie::~Zombie()
{
    std::cout << _Name << std::endl;
}
void Zombie::setName(std::string name)
{
    _Name = name;
}