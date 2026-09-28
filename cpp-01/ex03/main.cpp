#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

using namespace std;

int main()
{
{
    Weapon club = Weapon("crude spiked club");
    HumanA bob("Bob", club);
    bob.attack();
    cout  << endl;
    club.setType("some other type of club");
    bob.attack();
    cout << endl;
    }
    {
    Weapon club = Weapon("crude spiked club");
    HumanB jim("Jim");
    jim.setWeapon(club);
    jim.attack();
    cout << endl;
    club.setType("some other type of club");
    jim.attack();
    cout << endl;
    }
    return 0;
}