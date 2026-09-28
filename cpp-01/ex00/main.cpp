#include "Zombie.hpp"

using namespace std;

int main()
{
    Zombie DefaultZombie("Default Zombie");
    Zombie *objectofZombie = newZombie("Dynamic Zombie");

    DefaultZombie.announce();
    objectofZombie->announce();
    randomChump("Random Chump");


    delete objectofZombie;

}