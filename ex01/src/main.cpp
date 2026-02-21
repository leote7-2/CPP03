/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 22:56:31 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/21 15:31:43 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/ClapTrap.hpp"
#include "../inc/ScavTrap.hpp"

int main(void)
{

	std::cout << "\033[33m" << std::endl << "Tests for ScavTrap constructor" << "\033[0m" << std::endl;
	ScavTrap default_joao;
	ScavTrap joao("Joao");
	
	std::cout << "\033[33m" << std::endl << "Tests for ScavTrap functions" << "\033[0m" << std::endl;
	joao.guardGate();
	joao.guardGate();
	joao.guardGate();
	joao.attack("a car");
	std::cout << joao.get_name() << " has " << joao.get_hit() << " hit points and " << joao.get_energy() << " energy points left" << std::endl;
	

	std::cout << "\033[33m" << std::endl << "Tests for ScavTrap copy constructor" << "\033[0m" << std::endl;
	ScavTrap copyjoao(joao);
	std::cout << copyjoao.get_name() << " has " << copyjoao.get_hit() << " hit points and " << copyjoao.get_energy() << " energy points left" << std::endl;


	std::cout << "\033[33m" << std::endl << "Tests for ScavTrap copy assignment constructor" << "\033[0m" << std::endl;
	joao.attack("a car");
	std::cout << joao.get_name() << " has " << joao.get_hit() << " hit points and " << joao.get_energy() << " energy points left" << std::endl;
	ScavTrap thirdjoao("Thirdjoao");
	std::cout << thirdjoao.get_name() << " has " << thirdjoao.get_hit() << " hit points and " << thirdjoao.get_energy() << " energy points left" << std::endl;
	thirdjoao = joao;
	std::cout << thirdjoao.get_name() << " has " << thirdjoao.get_hit() << " hit points and " << thirdjoao.get_energy() << " energy points left" << std::endl;

	std::cout << "\033[33m" << std::endl << "Tests for more ScavTrap functions" << "\033[0m" << std::endl;
	joao.takeDamage(2);
	std::cout << joao.get_name() << " has " << joao.get_hit() << " hit points and " << joao.get_energy() << " energy points left" << std::endl;

	joao.beRepaired(2);
	std::cout << joao.get_name() << " has " << joao.get_hit() << " hit points and " << joao.get_energy() << " energy points left" << std::endl;
	

	std::cout << "\033[33m" << std::endl << "Deconstructor calling" << "\033[0m" << std::endl;

	return (0);
}
