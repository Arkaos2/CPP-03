#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"


int main() {
	ClapTrap a("Alpha");
	ScavTrap c("Marto");
	DiamondTrap b("LoL");

	b.attack("Bravo");
	b.takeDamage(122);
	b.highFivesGuys();
	c.guardGate();
	b.attack("Alpha");
	c.attack("LoL");

	b.attack("Paul");
	b.whoAmI();


	return 0;
}
