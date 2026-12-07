/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:25:10 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/07 16:51:34 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>
#include "Contact.hpp"

Contact::Contact() : _first_name(""), _last_name(""), _nickname(""), _number(""), _darkest_secret(""){}

Contact::Contact(std::string first_name, std::string last_name, std::string nickname, std::string number, std::string secret)
: _first_name(first_name), _last_name(last_name), _nickname(nickname), _number(number), _darkest_secret(secret){}

Contact::~Contact(){}

std::string	Contact::display_first_name() const
{
	return (_first_name);
}

std::string	Contact::display_last_name() const
{
	return (_last_name);
}

std::string	Contact::display_nickname() const
{
	return (_nickname);
}

std::string	Contact::display_number() const
{
	return  (_number);
}

std::string	Contact::display_darkest_secret() const
{
	return (_darkest_secret);
}

