/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 14:06:49 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/03 18:32:00 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name)
{
	Zombie::_name = name;
	return ;
}

Zombie::~Zombie(void)
{
	std::cout << Zombie::getName() << " destroyed..."
			  << std::endl;
	return ;
}

Zombie	*newZombie(std::string name)
{
	Zombie	*instance;

	instance = new Zombie(name);
	return (instance);
}

void	randomChump(std::string name)
{
	Zombie	newZombie = Zombie(name);
	newZombie._announce();
}
std::string	Zombie::getName(void)
{
	return (Zombie::_name); 
}

void	Zombie::_announce(void)
{
	std::cout << Zombie::getName() << ": BraiiiiiiinnnzzzZ..." 
			  << std::endl;
}

