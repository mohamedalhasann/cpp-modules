#include <iostream>
#include "Weapon.hpp"

using namespace std;

class HumanA
{
    private : 
        Weapon& _WeaponA;
        string _name;
    public : 
        HumanA(string name,Weapon& weapon);
        void attack();
};