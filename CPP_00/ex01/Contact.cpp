/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/03 14:15:41 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iomanip>
#include "Contact.hpp"

void Contact::setFirst(const std::string& info)
{
if (!info.empty())
    first = info;
}

void Contact::setLast(const std::string& info)
{
    if (!info.empty())
        last = info;
}

void Contact::setNick(const std::string& info)
{
    if (!info.empty())
        nick = info;
}

void Contact::setNumber(const std::string& info)
{
    if (!info.empty())
        number = info;
}

void Contact::setSecret(const std::string& info)
{
    if (!info.empty())
        secret = info;
}

std::string Contact::getFirst() const
{
    return first;
}

std::string Contact::getLast() const
{
    return last;
}

std::string Contact::getNick() const
{
    return nick;
}

std::string Contact::getNumber() const
{
    return number;
}

std::string Contact::getSecret() const
{
    return secret;
}
