#include "FragTrap.hpp"

int main()
{
    FragTrap frag("Frag");
    frag.attack("target");
    frag.takeDamage(25);
    frag.beRepaired(10);
    frag.highFivesGuys();

    FragTrap copied(frag);
    copied.attack("another target");
    copied.highFivesGuys();

    FragTrap assigned;
    assigned = frag;
    assigned.highFivesGuys();

    return 0;
}