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
	if (_energy_points == 0 || _health == 0)
	{
		std::cout << "ScavTrap " << _name << " can't attack." << std::endl;
		return;
	}

	std::cout << "ScavTrap " << _name << " attacks " << target
				<< ", causing " << _attack_damage << " points of damage!"
				<< std::endl;

	_energy_points -= 1;
}
