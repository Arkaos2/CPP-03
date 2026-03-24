#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : _name("Default"), _health(10), _energy_points(10), _attack_damage(0) {
	std::cout << "ClapTrap " << _name << " created (default)." << std::endl;
}

ClapTrap::ClapTrap(const std::string& name) : _name(name), _health(10), _energy_points(10), _attack_damage(0)
{
	std::cout << "ClapTrap " << _name << " created." << std::endl;
}

ClapTrap::ClapTrap(const std::string& name, int health, int energy, int attack) : _name(name), _health(health), _energy_points(energy), _attack_damage(attack)
{
	std::cout << "ClapTrap " << _name << " created." << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << _name << " destroyed." << std::endl;
}

std::string ClapTrap::getName() const {
	return _name;
}

int ClapTrap::getHealth() const {
	return _health;
}

int ClapTrap::getEnergy() const {
	return _energy_points;
}

int ClapTrap::getAttackDamage() const {
	return _attack_damage;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (_health == 0) {
		std::cout << _name << " already has 0 health." << std::endl;
		return;
	}
	if ((int)amount > _health)
		_health = 0;
	else
		_health -= amount;
	std::cout << "ClapTrap " << _name << " takes " << amount << " damage! "
			<< "Current HP: " << _health << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
	if (_energy_points == 0 || _health == 0) {
		std::cout << _name << " can't attack." << std::endl;
		return;
	}
	std::cout << "ClapTrap " << _name << " attacks " << target
		<< ", causing " << _attack_damage << " points of damage!" << std::endl;
	_energy_points -= 1;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (_energy_points == 0 || _health == 0) {
		std::cout << _name << " can't repair." << std::endl;
		return;
	}
	_health += amount;
	_energy_points -= 1;
	std::cout << "ClapTrap " << _name << " repairs " << amount << " HP! "
			<< "Current HP: " << _health << std::endl;
}
