#include "Zombie.hpp"

using namespace std;

Zombie::Zombie()
{

}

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
void Zombie::setName(string name)
{
    _Name = name;
}