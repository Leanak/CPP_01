/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 21:48:21 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/04 21:55:13 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>

class	Weapon
{
	public:
		Weapon(std::string typeVar);
		std::string	getType(void);
		void	setType(std::string	typeVar);
	private:
		std::string	_type;
};