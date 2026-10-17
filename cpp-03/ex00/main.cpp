#include "ClapTrap.hpp"

int main()
{
	ClapTrap bob("Bob");
	ClapTrap copy(bob);
	ClapTrap assigned;

	assigned = bob;
	bob.attack("target");
	bob.takeDamage(3);
	bob.beRepaired(2);

	return 0;
}