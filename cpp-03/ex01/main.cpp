#include "ScavTrap.hpp"

int main()
{
	ClapTrap bob("Bob");
	ClapTrap copy(bob);
	ClapTrap assigned;

	assigned = bob;
	bob.attack("target");
	bob.takeDamage(3);
	bob.beRepaired(2);

	ScavTrap scav("Scavvy");
	scav.attack("target");
	scav.guardGate();
	ScavTrap scavCopy(scav);
	ScavTrap scavAssigned;
	scavAssigned = scav;

	return 0;
}