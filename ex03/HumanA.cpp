/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 21:56:31 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/04 22:06:33 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

std::string	HumanA::getName(void)
{
	return (_name);
}

void	HumanA::attack(void)
{
	std::cout << HumanA::getName() << " attack with their "
			  << this->_weaponA.getType() << std::endl;
}

HumanA::HumanA(std::string nameVar, Weapon& weaponVar): _weaponA(weaponVar), _name(nameVar)
{
}

