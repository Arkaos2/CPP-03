#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
	ClapTrap a("Alpha");
	ClapTrap b("Bravo");
	ScavTrap c("Marto");
	FragTrap d("Paul");

	a.attack("Bravo");
	b.takeDamage(122);

	c.guardGate();
	b.attack("Alpha");
	c.attack("Alpha");

	c.takeDamage(15);
	a.takeDamage(3);

	a.beRepaired(4);
	b.beRepaired(2);

	d.highFivesGuys();

	return 0;
}
