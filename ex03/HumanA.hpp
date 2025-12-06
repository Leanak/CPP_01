/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 21:53:47 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/04 22:00:02 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma	once
#include "Weapon.hpp"

class	HumanA
{
	public:
		HumanA(std::string nameVar, Weapon& weaponVar);
		void	attack(void);
		std::string	getName(void);
	private:
		std::string	_name;
		Weapon&	_weaponA;
};

