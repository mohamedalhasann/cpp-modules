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
        Zombie();
        Zombie(string name);
        ~Zombie();
        void setName(string name);
        void announce(void);
};

Zombie* zombieHorde( int N, std::string name );

#endif