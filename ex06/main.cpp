/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 19:29:33 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/06 19:31:23 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int	main(int ac, char **av)
{
	if (ac != 2 || !av[1])
		return (1);
	
	Harl	instance;

	instance.complain(av[1]);	
	/*std::cout << "DEBUG:" << std::endl;
	instance.complain("DEBUG");
	std::cout << "ERROR:" << std::endl;
	instance.complain("ERROR");
	std::cout << "WARNING:" << std::endl;
	instance.complain("WARNING");
	std::cout << "INFO:" << std::endl;
	instance.complain("INFO");*/
	return (0);
}