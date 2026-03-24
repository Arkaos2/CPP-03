#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <iostream>
#include <string>

class ClapTrap {

protected :
	std::string _name;
	int _health;
	int _energy_points;
	int _attack_damage;

public:
	ClapTrap();
	ClapTrap(const std::string& name);
	ClapTrap(const std::string& name, int health, int energy, int attack);
	~ClapTrap();
	std::string getName() const;
	int getHealth() const;
	int getEnergy() const;
	int getAttackDamage() const;
	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);
};

#endif
