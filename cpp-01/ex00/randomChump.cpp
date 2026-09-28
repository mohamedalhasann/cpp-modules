#include "Zombie.hpp"

using namespace std;

void randomChump(string name)
{
    Zombie zombie = Zombie(name);
    zombie.announce();
}   