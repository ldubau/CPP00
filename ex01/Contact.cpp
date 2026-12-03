/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:25:10 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/02 22:39:52 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>
#include "Contact.hpp"

Contact::Contact() : _first_name(""), _last_name(""), _nickname(""), _number(""), _darkest_secret(""){}

Contact::Contact(std::string first_name, std::string last_name, std::string nickname, std::string number, std::string secret)
: _first_name(first_name), _last_name(last_name), _nickname(nickname), _number(number), _darkest_secret(secret){}

Contact::~Contact(){}

std::string	Contact::display_first_name()
{
	std::string first_name = _first_name;
	return (first_name);
}

std::string	Contact::display_last_name()
{
	std::string last_name = _last_name;
	return (last_name);
}

std::string	Contact::display_nickname()
{
	std::string nickname = _nickname;
	return (nickname);
}

std::string	Contact::display_number()
{
	std::string number = _number;
	return  (number);
}

std::string	Contact::display_darkest_secret()
{
	std::string darkest_secret = _darkest_secret;
	return (darkest_secret);
}

