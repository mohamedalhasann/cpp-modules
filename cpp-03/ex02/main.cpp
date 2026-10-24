#include "FragTrap.hpp"
#include "ScavTrap.hpp"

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

    ScavTrap scav("Scavvy");
    scav.attack("target");
    scav.guardGate();
    ScavTrap scavCopy(scav);
    ScavTrap scavAssigned;
    scavAssigned = scav;

    return 0;
}