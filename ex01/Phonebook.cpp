/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 23:47:42 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/07 16:55:37 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>
#include "Phonebook.hpp"

Phonebook::Phonebook() : _count(0), _oldest(0) {}

Phonebook::~Phonebook(){}

void Phonebook::addContact()
{
	std::string first_name = "";
	std::string last_name = "";
	std::string nickname = "";
	std::string number = "";
	std::string darkest_secret = "";

	while (first_name == "")
	{
		std::cout << "Enter your first name: ";
		std::getline(std::cin, first_name);
	}
	while (last_name == "")
	{
		std::cout << "Enter your last name: ";
		std::getline(std::cin, last_name);
	}
	while (nickname == "")
	{
		std::cout << "Enter your nickname: ";
		std::getline(std::cin, nickname);
	}
	while (number == "")
	{
		std::cout << "Enter your phone number: ";
		std::getline(std::cin, number);
	}
	while (darkest_secret == "")
	{
		std::cout << "Enter your darkest secret: ";
		std::getline(std::cin, darkest_secret);
	}
	Contact		contact(first_name, last_name, nickname, number, darkest_secret);
	_contacts[_oldest] = contact;
	_oldest = (_oldest + 1) % 8;
	if (_count < 8)
		_count++;
}

std::string	trunk_name(std::string name)
{
	if (name.length() > 10)
		name = name.substr(0, 9) + ".";
	return (name);
}

void Phonebook::displayList() const
{
	int	i = 0;

	std::cout << std::setw(10) << "index" << "|" << std::setw(10) << "first name" << "|"
		<< std::setw(10) << "last name" << "|" << std::setw(10) << "nickname" << std::endl;

	while (i < _count)
	{
		std::cout << std::setw(10) << i + 1 << "|"
		<< std::setw(10) << trunk_name(_contacts[i].display_first_name())<< "|"
		<< std::setw(10) << trunk_name(_contacts[i].display_last_name()) << "|"
		<< std::setw(10) << trunk_name(_contacts[i].display_nickname()) << std::endl;
		i++;
	}
}


void Phonebook::displayContact(int index) const
{
	std::cout << "first name : " << _contacts[index].display_first_name() << std::endl;
	std::cout << "last name : " << _contacts[index].display_last_name() << std::endl;
	std::cout << "nickname : " << _contacts[index].display_nickname() << std::endl;
	std::cout << "number : " << _contacts[index].display_number() << std::endl;
	std::cout << "darkest secret : " << _contacts[index].display_darkest_secret() << std::endl;
}

int Phonebook::count_acces()
{
	int	count = _count;
	return (count);
}
