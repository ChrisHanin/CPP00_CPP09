/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/14 15:30:37 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP
# include <stdexcept>
# include <algorithm>
# include <iostream>
# include <vector>
# include <list>
//# include "easyfind.tpp"

class NotFound : public std::exception
{
    public:
        virtual const char* what() const throw() {
            return "Element not found in container";
        }
};

/*template <typename T>
int easyfind(T& a, int& b) {
    for (int i = 0; i < a.size(); i++)
		if (a[i] == b)
			return a[i];
	throw NotFound();
}*/

template <typename T>
typename T::iterator easyfind(T& container, int value) {
	typename T::iterator it = std::find(container.begin(), container.end(), value);
	if (it == container.end())
		throw NotFound();
	return it;
}


#endif