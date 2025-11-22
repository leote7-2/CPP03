/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 16:45:32 by joaoleote         #+#    #+#             */
/*   Updated: 2025/11/03 16:08:14 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap() {
	std::cout << "FragTrap: Default constructor called" << std::endl;
	this->_hit_points = 100;
	this->_attack = 30;
	this->_energy_points = 100;
}

FragTrap::FragTrap(const std::string name) : ClapTrap(name) {
	std::cout << "FragTrap: Name constructor called" << std::endl;
	this->_hit_points = 100;
	this->_attack = 30;
	this->_energy_points = 100;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other) {
	std::cout << "FragTrap: Copy Constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other) {
	std::cout << "FragTrap: Copy assignment constructor called\n";
	this->_name = other._name;
	this->_hit_points = other._hit_points;
	this->_attack = other._attack;
	this->_energy_points = other._energy_points;
	return (*this);
}
		
FragTrap::~FragTrap() {
	std::cout << "FragTrap: Destructor called\n";
}

void	FragTrap::attack(const std::string &target) {
	if (this->_hit_points == 0)
		std::cout << "FragTrap: " << this->_name << " is dead so he can't attack anyone\n";
	else if (this->_energy_points > 0) {
		std::cout << "FragTrap: " << this->_name << " attacks " << target << ", causing " << this->_attack << " damage points!" << std::endl;
	}
	else
		std::cout << "FragTrap: Zero Energy points left" << std::endl;
}

void	FragTrap::High5(void) {
	if (this->_hit_points > 0)
		std::cout << "FragTrap initiates: HIGH FIVE SEQUENCE!" << std::endl;
	else
		std::cout << "FragTrap is dead!" << std::endl;
}
