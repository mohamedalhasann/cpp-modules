#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

#include <iostream>

#include <string>

using namespace std;

class Zombie
{
    private :
        string _Name;
    public :
        Zombie(string name);
        ~Zombie();
        void announce(void);
};

Zombie* newZombie(string name);
void randomChump(string name);

#endif