#include "ScavTrap.hpp"

ScavTrap::ScavTrap() {}

ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name, 100, 50, 20) {
		std::cout << "ScavTrap " << _name << " created." << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << _name << " destroyed." << std::endl;
}

void ScavTrap::guardGate() const
{
	std::cout << "ScavTrap " << _name << " is on guard mode" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	ClapTrap::attack(target);
	std::cout << "          Je suis un SCAVTRAP " << std::endl << std::endl;
}
