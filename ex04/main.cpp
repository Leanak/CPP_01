/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lenakach <lenakach@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 17:49:27 by lenakach          #+#    #+#             */
/*   Updated: 2025/12/06 18:55:17 by lenakach         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>

int	opening(std::string filename, std::string s1, std::string s2)
{
	std::string	line;
	std::string	newtitle = filename + ".replace";
	std::ifstream	myfile(filename);
	std::ofstream	newfile(newtitle);
	if (myfile.is_open())
	{
		while (getline(myfile, line))
		{
			size_t	pos = 0; 
			while ((pos = line.find(s1, pos)) != std::string::npos)
			{
				line.erase(pos, s1.length());
				line.insert(pos, s2);
				pos += s2.length();
			}
			if (newfile.is_open())
			{	
				newfile << line;
				if (!myfile.eof())
					newfile << std::endl;
			}
			else
			{
				std::cout << "unable to open file" << std::endl;
				return (0);
			}
		}
		myfile.close();
		newfile.close();
		return (1);
	}
	else
	{
		std::cout << "unable to open file" << std::endl;
		return (0);
	}
}

int	main(int ac, char **av)
{
	if (ac != 4 || !av[1] || !av[2] || !av[3])
	{
		std::cout << "Not enough args" << std::endl;
		return (1);
	}
	if (opening(av[1], av[2], av[3]) == 0)
		return (1);
	return (0);
}