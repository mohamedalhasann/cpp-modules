#include "Zombie.hpp"

using namespace std;


Zombie::Zombie(string name)
{
    _Name = name;
}

void Zombie::announce(void)
{
    cout << _Name << ": BraiiiiiiinnnzzzZ... " << endl ;
}

Zombie::~Zombie()
{
    cout << _Name << endl;
}