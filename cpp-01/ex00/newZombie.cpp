#include "Zombie.hpp"

using namespace std;

Zombie* newZombie(string name)
{
    Zombie *obj = new Zombie(name);
    return (obj);
}