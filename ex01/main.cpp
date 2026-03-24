#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main() {
	ClapTrap a("Alpha");
	ClapTrap b("Bravo");
	ScavTrap c("Marto");

	a.attack("Bravo");
	b.takeDamage(122);

	c.guardGate();
	b.attack("Alpha");
	c.attack("Alpha");
	for (int i = 53; i > 0; i--)
		c.attack("Alpha");
	c.takeDamage(15);
	a.takeDamage(3);

	a.beRepaired(4);
	b.beRepaired(2);

	return 0;
}
