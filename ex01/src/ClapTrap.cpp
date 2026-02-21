/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:34:10 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/18 00:59:30 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/ClapTrap.hpp"

ClapTrap::ClapTrap() : _name("DEFAULT"), _hit_points(10), _energy_points(10), _attack_damage(0) {
		std::cout << "ClapTrap: Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hit_points(10), _energy_points(10), _attack_damage(0) {
	std::cout << "ClapTrap: Name constructor called\n";
}

ClapTrap::ClapTrap(const ClapTrap &other) : _name(other._name), _hit_points(other._hit_points), _energy_points(other._energy_points), _attack_damage(other._attack_damage) {
	std::cout << "ClapTrap: Copy constructor called" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other) {
	std::cout << "ClapTrap: Copy assignment constructor called" << std::endl;
	if (this != &other)
	{
		_name = other._name;
		_hit_points = other._hit_points;
		_attack_damage = other._attack_damage;
		_energy_points = other._energy_points;
	}
	return (*this);
}

ClapTrap::~ClapTrap() {
	std::cout << "ClapTrap: Destructor called" << std::endl;
}

void	ClapTrap::attack(const std::string &target) {
	if (this->_hit_points == 0)
		std::cout << this->_name << " is already buried and can't attack" << std::endl;
	else if (this->_energy_points > 0) {
		std::cout << "ClapTrap: " << this->_name << " attacks " << target << ", resulting " << _attack_damage << " damage points!" << std::endl;
		this->_energy_points -= 1;
	}
	else
		std::cout << "There aren't any energy points left" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount) {
	if (amount != 0 && this->_hit_points == 0)
		std::cout << this->_name << " is already buried and can't take damage" << std::endl;
	else {
		std::cout << "ClapTrap: " << this->_name << " took " << amount << " points of damage!" << std::endl;
		if (amount > this->_hit_points)
			this->_hit_points = 0;
		else
			this->_hit_points -= amount;
	}
}

void	ClapTrap::beRepaired(unsigned int amount) {
	if (this->_hit_points == 0)
		std::cout << this->_name << " is already buried and can't be repaired" << std::endl;
	else if (this->_energy_points > 0) {
		std::cout << "ClapTrap: " << this->_name << " has " << amount << " hit points!" << std::endl;
		this->_hit_points += amount;
		this->_energy_points -= 1;
	}
	else
		std::cout << "There aren't any energy points left" << std::endl;
}

unsigned int	ClapTrap::get_hit() const {
	return (this->_hit_points);
}

void			ClapTrap::set_hit(unsigned int num) {
	this->_hit_points = num;
}

unsigned int	ClapTrap::get_energy() const {
	return (this->_energy_points);
}

void			ClapTrap::set_energy(unsigned int num) {
	this->_energy_points = num;
}

std::string		ClapTrap::get_name() const {
	return (this->_name);
}

void			ClapTrap::set_name(std::string name) {
	this->_name = name;
}

unsigned int	ClapTrap::get_attack_damage() const {
	return (this->_attack_damage);
}

void			ClapTrap::set_attack_damage(unsigned int num) {
	this->_attack_damage = num;
}
