/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 13:46:07 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/04 15:08:33 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma one
#include <iostream>

class Zombie
{
  public:
	Zombie(void);
	~Zombie(void);
	void announce(void);
	void setName(std::string name);
	std::string getName(void);

  private:
	std::string _name;
};

Zombie	*zombieHorde(int N, std::string name);
