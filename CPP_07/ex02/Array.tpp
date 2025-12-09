/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/12 20:35:42 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array()
{
	_size = 0;
	_array = NULL;
}

template <typename T>
Array<T>::Array(unsigned int n)
	:	_size(n)
{
	_array = new T[n];
	for (size_t i = 0; i < n; i++)
		_array[i] = T();
}

template <typename T>
Array<T>::Array(const Array<T>& other)
	:	_size(other._size)
{
	_array = new T[_size];
	for (size_t i = 0; i < _size; i++)
		_array[i] = other._array[i];
}

template <typename T>
Array<T>& Array<T>::operator=(const Array<T>& other)
{
	if (this != &other)
	{	
		delete [] _array;
		_size = other._size;
		_array = new T[_size];
		for (size_t i = 0; i < _size; i++)
		_array[i] = other._array[i];
	}
	return *this;
}

template <typename T>
Array<T>::~Array()
{
	delete [] _array;
}

template <typename T>
size_t Array<T>::size() const
{
	return (_size);
}

template <typename T>
T& Array<T>::operator[](unsigned int n)
{
	if (n >= _size)
		throw Array<T>::OutOfBoundException();  // Throw exception if out-of-bounds

	return _array[n];
}


template <typename T>
const T& Array<T>::operator[](unsigned int n) const
{
	if (n >= _size)
		throw Array<T>::OutOfBoundException();

	return _array[n];
}


/*
Elements can be accessed through the subscript operator: [ ].
When accessing an element with the [ ] operator, if its index is out of bounds, an
std::exception is thrown.
*/

template <typename T>
const char* Array<T>::OutOfBoundException::what() const throw()
{
	return ("Index out of range");
}




//out of class

/*
template <typename T>
std::ostream& operator<<(std::ostream& os, const Array<T>& guy)
{
	os	<< "Name of Array is " << guy.getName()
		<< ", state of Array is " << guy.getSigned()
		<< ", grade needed to sign is " << guy.getToSign()
		<< ", grade needed to execute is " << guy.getToExec()
		<< ".";
	return (os);
}*/
