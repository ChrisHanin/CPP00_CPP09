/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/09 11:51:29 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include <unistd.h>
#include <stdlib.h>
#include "Contact.hpp"

#define MAX 8

class PhoneBook
{
    private:
        Contact		contact[MAX];
        int			contact_num;
    
    public: 
    
        int			get_contact_num();
		Contact&	get_contact(int index);

		void		set_contact_num(int num);
	
        void		add(Contact& contact);
        void		search(Contact contact);
        int			index(int i);
        void		showbook();
		bool		isonedigit(std::string str);
};