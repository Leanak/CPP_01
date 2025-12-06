/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 14:07:21 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/03 18:32:09 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

class Zombie
{
  public:
	Zombie(std::string name);
	~Zombie(void);
	std::string getName(void);
	void _announce(void);

  private:
	std::string _name;
};

void	randomChump(std::string name);
Zombie	*newZombie(std::string name);
