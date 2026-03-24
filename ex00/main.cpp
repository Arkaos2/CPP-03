#include "ClapTrap.hpp"

int main() {
	ClapTrap a("Alpha");
	ClapTrap b("Bravo");

	a.attack("Bravo");
	b.takeDamage(5);

	b.attack("Alpha");
	a.takeDamage(3);

	a.beRepaired(4);
	b.beRepaired(2);

	return 0;
}
