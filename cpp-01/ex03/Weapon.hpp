#ifndef WEAPON_HPP
# define WEAPON_HPP
#include <iostream>

using namespace std;

class Weapon
{
    private:
        string _type;
    public :
        Weapon(string type);
        const string& getType() const;
        void setType(string newType);

};
#endif