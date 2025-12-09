/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/02 16:02:26 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Serializer.hpp"

int main(void)
{
	Data b;
	b.a = 3;
	b.ptr = &b;
	Data *a = &b;
	
	std::cout << a << std::endl;
	std::cout << Serializer::deserialize(Serializer::serialize(a)) << std::endl;
    
	return (0);
}