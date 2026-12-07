/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 23:47:38 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/07 16:49:20 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <string>
#include "Contact.hpp"
#include <iomanip>

class Phonebook
{
	private:
		Contact	_contacts[8];
		int		_count;
		int		_oldest;

	public:
		Phonebook();
		~Phonebook();
		void addContact();
		void displayList() const;
		void displayContact(int index) const;
		int count_acces();
};

#endif
