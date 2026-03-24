#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

#include "ClapTrap.hpp"
#include <iostream>
#include <string>

class ScavTrap : virtual public ClapTrap {

	public:
		ScavTrap();
		ScavTrap(const std::string &name);
		~ScavTrap();
		void guardGate() const;
		void attack(const std::string& target);
	private :
};

#endif
