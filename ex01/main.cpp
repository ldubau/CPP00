/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 22:03:19 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/07 16:58:00 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <stdlib.h>
#include <cctype>
#include "Phonebook.hpp"

void	shearch_contact(Phonebook	phonebook)
{
	std::string	line;
	int			index;

	if (phonebook.count_acces() == 0)
	{
		std::cout << "Phonebook is empty" << std::endl;
		return;
	}
	phonebook.displayList();

	while (1)
	{
		std::cout << "Type index : ";
		if (!std::getline(std::cin, line))
			break;
		index = atoi(line.c_str());
		if (index < 1 || index > 8)
			std::cout << "Error : only number between 1 and 8" << std::endl;
		else if (index > phonebook.count_acces())
			std::cout << "Error : contact number " << index << " don't exist" << std::endl;
		else
		{
			phonebook.displayContact(index - 1);
			break;
		}
	}
}

int main(int ac,char **av)
{
	(void)ac;
	(void)av;
	std::string	line;
	Phonebook	phonebook;

	while (1)
	{
		std::cout << "Type your command (ADD, SEARCH, EXIT) : " << std::endl;
		if (!std::getline(std::cin, line))
			break;

		if (line == "ADD")
			phonebook.addContact();
		else if (line == "SEARCH")
			shearch_contact(phonebook);
		else if (line == "EXIT")
			break;
		else if (line != "")
			std::cout << "Error : Command \"" << line << "\" not found" << std::endl;
	}
}
