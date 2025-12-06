/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 13:47:06 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/04 15:12:38 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie()
{
	return ;
}

Zombie::~Zombie(void)
{
	std::cout << Zombie::getName() << " destroyed"
			  << std::endl;
}

void	Zombie::setName(std::string name)
{
	this->_name = name;
	return ;
}

std::string	Zombie::getName(void)
{
	return (this->_name);
}

void	Zombie::announce(void)
{
	std::cout << Zombie::getName() << ": Braiiiiiiinnnzzz..."
			  << std::endl;
	return ;
}

Zombie	*zombieHorde(int N, std::string name)
{
	if (N <= 0)
		return NULL;
	Zombie	*horde = new Zombie[N];
	for (int i = 0; i < N; i++)
	{
		horde[i].setName(name);
		horde[i].announce();
		std::cout << "Mon i: " << i << std::endl;
	}
	return horde;
}