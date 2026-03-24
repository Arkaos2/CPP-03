#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

#include "ClapTrap.hpp"
#include <iostream>
#include <string>

class FragTrap : virtual public ClapTrap {

	public:
		FragTrap();
		FragTrap(const std::string &name);
		~FragTrap();
		void highFivesGuys() const;
		void attack(const std::string& target);
		void whoAmI();
	private :
};

#endif
