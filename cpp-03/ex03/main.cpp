#include "DiamondTrap.hpp"

int main()
{
    DiamondTrap diamond("Diamond");
    diamond.whoAmI();
    diamond.attack("target");
    diamond.takeDamage(25);
    diamond.beRepaired(10);
    diamond.guardGate();
    diamond.highFivesGuys();

    DiamondTrap copied(diamond);
    copied.whoAmI();

    DiamondTrap assigned;
    assigned = diamond;
    assigned.whoAmI();

    return 0;
}