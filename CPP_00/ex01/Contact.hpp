/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/06 14:17:24 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

#ifndef CONTACT_HPP
# define CONTACT_HPP


class Contact
{
    private:
        std::string first;
        std::string last; 
        std::string nick;
        std::string number;
        std::string secret;
        
    
    public:

        void setFirst(const std::string& info);
        void setLast(const std::string& info);
        void setNick(const std::string& info);
        void setNumber(const std::string& info);
        void setSecret(const std::string& info);

        std::string getFirst() const;
        std::string getLast() const;
        std::string getNick() const;
        std::string getNumber() const;
        std::string getSecret() const;
};


#endif