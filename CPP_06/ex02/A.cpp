/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverteralizer.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/02 14:11:02 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "A.hpp"

A::~A()
{
	std::cout << "A: Default destructor" << std::endl;
}




//out of class
/*std::ostream& operator<<(std::ostream& os, const A& guy)
{
	os << guy.getName() << ", A grade " << guy.getGrade() << ".";
	return (os);
}*/
