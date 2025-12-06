/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 21:49:48 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/04 21:53:15 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

std::string	Weapon::getType(void)
{
	return (_type);
}

void	Weapon::setType(std::string typeVar)
{
	_type = typeVar;
}

//Constructeur
Weapon::Weapon(std::string typeVar): _type(typeVar)
{
}