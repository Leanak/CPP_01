/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 22:01:34 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/04 22:07:24 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string nameVar): _weaponB(nullptr), _name(nameVar)
{
}

std::string	HumanB::getName(void)
{
	return (_name);
}

void	HumanB::attack(void)
{
	if (_weaponB)
		std::cout << _name << " attacks with their "
				  << _weaponB->getType() << std::endl;
	else
		std::cout << _name << " has no weapon" << std::endl;
}

void	HumanB::setWeapon(Weapon& weaponvar)
{
	_weaponB = &weaponvar;
	return ;
}