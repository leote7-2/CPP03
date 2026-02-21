/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 18:46:36 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/18 01:02:00 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap() {
	std::cout << "ScavTrap: Default constructor called" << std::endl;
	this->_hit_points = 100;
	this->_energy_points = 50;
	this->_attack_damage = 20;
	this->_is_gG = false;
}

ScavTrap::ScavTrap(const std::string name) : ClapTrap(name) {
	std::cout << "ScavTrap: Name constructor called\n";
	this->_hit_points = 100;
	this->_energy_points = 50;
	this->_attack_damage = 20;
	this->_is_gG = false;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other), _is_gG(other._is_gG) {
	std::cout << "ScavTrap: Copy constructor called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other) {
	std::cout << "ScavTrap: Copy assignment constructor called" << std::endl;
	if (this != &other)
	{
		ClapTrap::operator=(other);
		_is_gG = other._is_gG;
	}
	return (*this);
}

ScavTrap::~ScavTrap() {
	std:: cout << "ScavTrap: Destructor called" << std::endl;
}

void	ScavTrap::attack(const std::string &target) {
	if (this->_hit_points == 0)
		std::cout << "ScavTrap: " << this->_name << " is already buried and can't attack" << std::endl;
	else if (this->_energy_points > 0) {
		std::cout << "ScavTrap: " << this->_name << " attacks " << target << ", resulting " << this->_attack_damage << " damage points!" << std::endl;
		this->_energy_points -= 1;
	}
	else
		std::cout << "ScavTrap: There aren't any energy points left" << std::endl;
}

void	ScavTrap::guardGate(void) {
	if (this->_is_gG == false) {
		std::cout << "ScavTrap: Gate keeper mode is enabled" << std::endl;
		this->_is_gG = true;
	}
	else {
		std::cout << "ScavTrap: Gate keeper mode is disabled" << std::endl;
		this->_is_gG = false;
	}
}
