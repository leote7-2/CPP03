/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:33:30 by Joaoleote         #+#    #+#             */
/*   Updated: 2025/10/27 13:08:32 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/ClapTrap.hpp"

int	main(void) {
	std::cout << "\033[33m" << std::endl << "Showing ClapTrap constructors" << "\033[0m" << std::endl;

	ClapTrap default_clap;
	ClapTrap Joao("Joao");
	ClapTrap copy_Joao(Joao);
	ClapTrap Miguel("Miguel");


	std::cout << "\033[33m" << std::endl << "Tests for ClapTrap functions" << "\033[0m" << std::endl;
	std::cout << "Joao has " << Joao.get_hit() << " hit points and " << Joao.get_ammount() << " energy points left" << std::endl;
	Joao.attack("a bear");
	Joao.takeDamage(2);
	std::cout << "Joao has " << Joao.get_hit() << " hit points and " << Joao.get_ammount() << " energy points left" << std::endl;


	std::cout << "\033[33m" << std::endl << "Tests for being dead" << "\033[0m" << std::endl;
	std::cout << "Miguel has " << Miguel.get_hit() << " hit points and " << Miguel.get_ammount() << " energy points left" << std::endl;
	Miguel.takeDamage(11);
	Miguel.attack("a Lion");
	Miguel.beRepaired(5);
	Miguel.takeDamage(5);
	std::cout << "Miguel has " << Miguel.get_hit() << " hit points and " << Miguel.get_ammount() << " energy points left" << std::endl;
	

	std::cout << "\033[33m" << std::endl << "Tests for ClapTrap copy constructor and assignment operator" << "\033[0m" << std::endl;
	std::cout << "CopyJoao has " << copy_Joao.get_hit() << " hit points and " << copy_Joao.get_ammount() << " energy points left" << std::endl;
	copy_Joao = Joao;
	std::cout << "CopyJoao has " << copy_Joao.get_hit() << " hit points and " << copy_Joao.get_ammount() << " energy points left" << std::endl;


	std::cout << "\033[33m" << std::endl << "Deconstructor calling" << "\033[0m" << std::endl;
	return (0);
}
