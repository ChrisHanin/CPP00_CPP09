/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/29 11:07:27 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef Array_HPP
# define Array_HPP
# include <iostream>
# include <stdexcept>


template <typename T>
class Array
{	
	private: 

		size_t _size;
		T *_array;

	public:

		Array();
		Array(unsigned int n);
		Array(const Array& other); //deepcopy
		Array& operator=(const Array& other); //deepcopy
		~Array();

		size_t size() const;

		T& operator[](unsigned int n);
		const T& operator[](unsigned int n) const;

		class OutOfBoundException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};
};


// template <typename T>
//std::ostream& operator<<(std::ostream& os, const Array<T>& guy);

# include "Array.tpp" 

#endif