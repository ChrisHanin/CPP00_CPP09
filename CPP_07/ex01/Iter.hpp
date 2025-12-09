/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Iter.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/29 11:07:27 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP
# include <string.h>

template <typename T, typename F>
void iter(T* ptr, const size_t len, F f) {
	for (size_t i = 0; i < len; ++i) {
		f(ptr[i]);
	}
}

//bad
/*template <typename T, typename F>
void iter(T* ptr, const size_t len, F(T)){
	size_t i = 0;
	while (i < len)
	{
		f(ptr[i]);
		i++;
	}
}*/
	
//std::ostream& operator<<(std::ostream& os, const Iter& guy);

#endif