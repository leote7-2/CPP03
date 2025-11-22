/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScarvTrap.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 13:09:59 by joaoleote         #+#    #+#             */
/*   Updated: 2025/10/29 17:00:37 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/ScavTrap.hpp"


ScavTrap::ScavTrap() : ClapTrap() {
	std::cout << "ScavTrap: Default constructor called" << std::endl;
	this->_hit_points = 100;
	this->_energy_points = 50;
	this->_attack = 20;
	this->_is_gg = false;
}

ScavTrap::ScavTrap(const std::string name) : ClapTrap(name) {
	std::cout << "ScavTrap: Name constructor called\n";
	this->_hit_points = 100;
	this->_energy_points = 50;
	this->_attack = 20;
	this->_is_gg = false;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other) {
	std::cout << "ScavTrap: Copy constructor called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other) {
	std::cout << "ScavTrap: Copy assignment constructor called" << std::endl;
	this->_name = other._name;
	this->_hit_points = other._hit_points;
	this->_attack = other._attack;
	this->_energy_points = other._energy_points;
	this->_is_gg = other._is_gg;
	return (*this);
}

ScavTrap::~ScavTrap() {
	std:: cout << "ScavTrap: Destructor called" << std::endl;
}

void	ScavTrap::attack(const std::string &target) {
	if (this->_hit_points == 0)
		std::cout << "ScavTrap: " << this->_name << " is already buried and can't attack" << std::endl;
	else if (this->_energy_points > 0) {
		std::cout << "ScavTrap: " << this->_name << " attacks " << target << ", resulting " << this->_attack << " damage points!" << std::endl;
		this->_energy_points -= 1;
	}
	else
		std::cout << "ScavTrap: There aren't any energy points left" << std::endl;
}

void	ScavTrap::guardGate(void) {
	if (this->_is_gg == false) {
		std::cout << "ScavTrap is in Gate keeper mode" << std::endl;
		this->_is_gg = true;
	}
	else {
		std::cout << "ScavTrap is not anymore in Gate keeper mode" << std::endl;
		this->_is_gg = false;
	}
}
