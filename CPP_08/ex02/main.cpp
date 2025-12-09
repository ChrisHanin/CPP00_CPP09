/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/16 17:37:44 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <list>
#include "MutantStack.hpp"

template <typename It>
void printIteratorRange(It begin, It end, const std::string &title)
{
	std::cout << "\n--- " << title << " ---\n";
	for (It it = begin; it != end; ++it)
		std::cout << *it << " ";
	std::cout << "\n";
}

template <typename It>
void printReverseIteratorRange(It begin, It end, const std::string &title)
{
	std::cout << "\n--- " << title << " (reverse) ---\n";
	for (It it = begin; it != end; ++it)
		std::cout << *it << " ";
	std::cout << "\n";
}

int main(void)
{
	MutantStack<int> mstack2;
	
	mstack2.push(5);
	mstack2.push(17);
	
	std::cout << mstack2.top() << std::endl;
	
	mstack2.pop();
	
	std::cout << mstack2.size() << std::endl;
	
	mstack2.push(3);
	mstack2.push(5);
	mstack2.push(737);
	mstack2.push(0);
	
	MutantStack<int>::iterator it = mstack2.begin();
	MutantStack<int>::iterator ite = mstack2.end();
	
	++it;
	--it;
	
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	
	std::stack<int> s2(mstack2);

	std::cout << "***********************************" << std::endl;

	std::cout << "==============================================\n";
	std::cout << "          TEST CON MutantStack<int>           \n";
	std::cout << "==============================================\n\n";

	MutantStack<int> mstack;

	mstack.push(1);
	mstack.push(2);

	std::cout << "Top: " << mstack.top() << "\n";

	mstack.pop();

	std::cout << "Size after pop: " << mstack.size() << "\n";

	mstack.push(3);
	mstack.push(4);
	mstack.push(5);
	mstack.push(6);

	// ----------------------------
	// Iterador normal
	// ----------------------------
	printIteratorRange(mstack.begin(), mstack.end(), "Iterador normal");

	// ----------------------------
	// Iterador constante
	// ----------------------------
	const MutantStack<int> constStack = mstack;
	printIteratorRange(constStack.begin(), constStack.end(), "Const iterator");

	// ----------------------------
	// Reverse iterator
	// ----------------------------
	printReverseIteratorRange(mstack.rbegin(), mstack.rend(), "Reverse iterator");

	// ----------------------------
	// Const reverse iterator
	// ----------------------------
	printReverseIteratorRange(constStack.rbegin(), constStack.rend(), "Const reverse iterator");

	// Copia en stack estándar
	std::stack<int> s(mstack);

	std::cout << "\nContenido copiado en std::stack (LIFO): ";
	while (!s.empty())
	{
		std::cout << s.top() << " ";
		s.pop();
	}
	std::cout << "\n";

	//------------------------------------------
	// PRUEBAS EQUIVALENTES CON std::list
	//------------------------------------------

	std::cout << "\n\n==============================================\n";
	std::cout << "             TEST CON std::list<int>          \n";
	std::cout << "==============================================\n\n";

	std::list<int> lst;

	lst.push_back(1);
	lst.push_back(2);

	std::cout << "Back (equivalente a top): " << lst.back() << "\n";

	lst.pop_back();

	std::cout << "Size after pop: " << lst.size() << "\n";

	lst.push_back(3);
	lst.push_back(4);
	lst.push_back(5);
	lst.push_back(6);

	// Normal iterator
	printIteratorRange(lst.begin(), lst.end(), "Iterador normal list");

	// Const iterator
	const std::list<int> constList = lst;
	printIteratorRange(constList.begin(), constList.end(), "Const iterator list");

	// Reverse iterator
	printReverseIteratorRange(lst.rbegin(), lst.rend(), "Reverse iterator list");

	// Const reverse iterator
	printReverseIteratorRange(constList.rbegin(), constList.rend(), "Const reverse iterator list");

	return 0;
}