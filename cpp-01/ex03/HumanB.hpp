#include <iostream>
#include "Weapon.hpp"

using namespace std;

class HumanB
{
    private : 
        Weapon* _WeaponB;
        string _name;
    public : 
        HumanB(string name);
        HumanB(string name ,Weapon weapon);
        void attack();
        void setWeapon(Weapon& weapon);

};