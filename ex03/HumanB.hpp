/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 22:00:09 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/04 22:07:29 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "Weapon.hpp"

class	HumanB
{
	public:
		HumanB(std::string nameVar);
		std::string	getName(void);
		void	attack(void);
		void	setWeapon(Weapon &weapon);
	private:
		Weapon	*_weaponB;
		std::string	_name;
};