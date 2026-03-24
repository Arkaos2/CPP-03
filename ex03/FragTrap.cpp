#include "ClapTrap.hpp"
#include "FragTrap.hpp"

FragTrap::FragTrap() {}

FragTrap::FragTrap(const std::string& name) : ClapTrap(name, 100, 100, 30) {
		std::cout << "FragTrap " << _name << " created." << std::endl;
}

void FragTrap::highFivesGuys(void) const
{
	std::cout << "FragTrap " << _name << " start an high five" << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << _name << " destroyed." << std::endl;
}
