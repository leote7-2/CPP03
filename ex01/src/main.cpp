/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:33:30 by Joaoleote         #+#    #+#             */
/*   Updated: 2025/10/29 17:01:12 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/ScavTrap.hpp"

int	main(void) {
    ScavTrap trap1("Alpha");
    ScavTrap trap2("Beta");

    std::cout << "\n=== Teste de Ataque ===\n";
    trap1.attack("Beta");
    trap2.attack("Alpha");

    std::cout << "\n=== Teste de Receber Dano ===\n";
    trap1.takeDamage(5);
    trap2.takeDamage(10);

    std::cout << "\n=== Teste de Reparação ===\n";
    trap1.beRepaired(3);
    trap2.beRepaired(8);

    std::cout << "\n=== Teste de Cópia e Atribuição ===\n";
    ScavTrap trap3 = trap1; // teste de copy constructor
    ScavTrap trap4("Delta");
    trap4 = trap2; // teste de operador de atribuição

    std::cout << "\n=== Teste de Métodos dos Objetos Copiados ===\n";
    trap3.attack("Beta");
    trap4.attack("Alpha");

    std::cout << "\n=== Fim dos Testes ===\n";

    return 0;
}
