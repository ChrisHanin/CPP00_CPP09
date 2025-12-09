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

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base()
{
	std::cout << "Base: Default destructor" << std::endl;
}

Base * generate(void)
{
	Base *baseptr;
	std::srand(std::time(NULL));
	int num = rand();

	if (num % 3 == 0)
	{
		std::cout << "Generated as: A" << std::endl;
		baseptr = new A();
		return (baseptr);
	}
	if (num % 3 == 1)
	{
		std::cout << "Generated as: B" << std::endl;
		baseptr = new B();
		return (baseptr);
	}
	if (num % 3 == 2)
	{
		std::cout << "Generated as: C" << std::endl;
		baseptr = new C();
		return (baseptr);
	}
	return (NULL);
}


void identify(Base* p)
{
	if (A* aptr = dynamic_cast<A*>(p))
	{
		std::cout << "Identified as: A" << std::endl;
		//aptr->ft();
	}
	else if (B* bptr = dynamic_cast<B*>(p))
	{
		std::cout << "Identified as: B" << std::endl;
		//bptr->ft();

	}
	else if (C* cptr = dynamic_cast<C*>(p))
	{
		std::cout << "Identified as: C" << std::endl;
		//cptr->ft();

	}
	else
		std::cout << "Unknown type" << std::endl;

	/*Base *ptr = new A();
	ptr->ft();
	delete ptr;*/

}



void identify(Base& p)
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "Identified as: A" << std::endl;
		return;
	}
	catch (...) {} // Captura cualquier excepción

	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "Identified as: B" << std::endl;
		return;
	}
	catch (...) {}

	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "Identified as: C" << std::endl;
		return;
	}
	catch (...) {}

	std::cout << "Unknown" << std::endl;
}





//out of class
/*std::ostream& operator<<(std::ostream& os, const Base& guy)
{
	os << guy.getName() << ", Base grade " << guy.getGrade() << ".";
	return (os);
}*/
