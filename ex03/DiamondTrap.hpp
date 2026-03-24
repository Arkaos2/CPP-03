#ifndef  DIAMONDTRAP_HPP
# define DIAMONDTRAP_HPP

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>
#include <string>

class DiamondTrap : public FragTrap, public ScavTrap
{
	public:
		DiamondTrap();
		DiamondTrap(const std::string &name);
		~DiamondTrap();
		void attack(const std::string &name);
		void whoAmI();
	private :
		std::string _name;
};

#endif
