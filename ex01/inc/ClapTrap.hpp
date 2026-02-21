/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:34:36 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/18 00:49:50 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <iostream>

class ClapTrap {
	protected:
		std::string		_name;
		unsigned int	_hit_points;
		unsigned int	_energy_points;
		unsigned int	_attack_damage;
	public:
		ClapTrap();
		ClapTrap(std::string name);
		ClapTrap(const ClapTrap &other);
		ClapTrap &operator=(const ClapTrap &other);
		virtual	~ClapTrap();
		virtual void				attack(const std::string &target);
		void						takeDamage(unsigned int amount);
		void						beRepaired(unsigned int amount);
		unsigned int				get_hit() const;
		void						set_hit(unsigned int num);
		unsigned int				get_energy() const;
		void						set_energy(unsigned int	num);
		std::string					get_name() const;
		void						set_name(std::string name);
		unsigned int				get_attack_damage() const;
		void						set_attack_damage(unsigned int num);
};
#endif
