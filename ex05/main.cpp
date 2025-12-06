/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 19:07:43 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/06 19:21:04 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int	main(void)
{
	Harl	instance;

	std::cout << "DEBUG:" << std::endl;
	instance.complain("DEBUG");
	std::cout << "ERROR:" << std::endl;
	instance.complain("ERROR");
	std::cout << "WARNING:" << std::endl;
	instance.complain("WARNING");
	std::cout << "INFO:" << std::endl;
	instance.complain("INFO");
	return (0);
}