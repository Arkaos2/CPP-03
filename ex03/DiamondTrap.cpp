#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"
#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() {}

DiamondTrap::DiamondTrap(const std::string &name) : ClapTrap(name + "_clap_name", 100, 50 ,30), _name(name) {
	std::cout << "DiamondTrap " << _name << " created." << std::endl;
}

void DiamondTrap::attack(const std::string& target)
{
	ScavTrap::attack(target);
}

void DiamondTrap::whoAmI()
{
	std::cout << "Name of the DiamondTrap : " << _name << std::endl;
	std::cout << "Name of the ClapTrap : " << ClapTrap::_name << std::endl;

}
DiamondTrap::~DiamondTrap() {
	std::cout << "DiamondTrap " << _name << " destroyed." << std::endl;
}
