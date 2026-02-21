/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:33:30 by Joaoleote         #+#    #+#             */
/*   Updated: 2026/02/21 15:34:37 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/ClapTrap.hpp"
#include "../inc/ScavTrap.hpp"
#include "../inc/FragTrap.hpp"

int main() {
	std::cout << "\033[33m" << std::endl << "Showing ScavTrap constructor" << "\033[0m" << std::endl;
	ScavTrap default_clap("default");
	ScavTrap joao("Joao");
	std::cout << default_clap.get_name() << " has " << default_clap.get_hit() << " hit points and " << default_clap.get_energy() << " energy points left" << std::endl;
	std::cout << joao.get_name() << " has " << joao.get_hit() << " hit points and " << joao.get_energy() << " energy points left" << std::endl;

	std::cout << "\033[33m" << std::endl << "Tests for FragTrap constructor" << "\033[0m" << std::endl;
	FragTrap default_miguel;
	FragTrap miguel("miguel");
	
	std::cout << "\033[33m" << std::endl << "Tests for FragTrap functions" << "\033[0m" << std::endl;
	miguel.highFivesGuys();
	miguel.attack("a car");
	std::cout << miguel.get_name() << " has " << miguel.get_hit() << " hit points and " << miguel.get_energy() << " energy points left" << std::endl;
	

	std::cout << "\033[33m" << std::endl << "Tests for FragTrap copy constructor" << "\033[0m" << std::endl;
	FragTrap copymiguel(miguel);
	std::cout << copymiguel.get_name() << " has " << copymiguel.get_hit() << " hit points and " << copymiguel.get_energy() << " energy points left" << std::endl;


	std::cout << "\033[33m" << std::endl << "Tests for FragTrap copy assignment constructor" << "\033[0m" << std::endl;
	miguel.attack("a car");
	std::cout << miguel.get_name() << " has " << miguel.get_hit() << " hit points and " << miguel.get_energy() << " energy points left" << std::endl;
	FragTrap thirdmiguel("Thirdmiguel");
	std::cout << thirdmiguel.get_name() << " has " << thirdmiguel.get_hit() << " hit points and " << thirdmiguel.get_energy() << " energy points left" << std::endl;
	thirdmiguel = miguel;
	std::cout << thirdmiguel.get_name() << " has " << thirdmiguel.get_hit() << " hit points and " << thirdmiguel.get_energy() << " energy points left" << std::endl;


	std::cout << "\033[33m" << std::endl << "Tests for more FragTrap functions" << "\033[0m" << std::endl;
	miguel.takeDamage(2);
	std::cout << miguel.get_name() << " has " << miguel.get_hit() << " hit points and " << miguel.get_energy() << " energy points left" << std::endl;

	miguel.beRepaired(2);
	std::cout << miguel.get_name() << " has " << miguel.get_hit() << " hit points and " << miguel.get_energy() << " energy points left" << std::endl;
	

	std::cout << "\033[33m" << std::endl << "Deconstructor calling" << "\033[0m" << std::endl;

	return (0);
}
