/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.ccpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/15 12:11:34 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span()
	:	_maxSize(0)
{
    _stored.reserve(0);
}

Span::Span(unsigned int n)
	:	_maxSize(n)
{
	_stored.reserve(n);
}

Span::Span(const Span & other)
    : _maxSize(other._maxSize), _stored(other._stored)
{
}

Span& Span::operator=(const Span & other)
{
	if (this != &other)
	{
		_maxSize = other._maxSize;
		_stored  = other._stored; // vector se copia solo, sin fugas
	}
	return *this;
}


Span::~Span()
{

}


// with exceptions
void 	Span::addNumber(int num)
{
	if(this->_stored.size() >= this->_maxSize)
		throw FullSpan();
	
	this->_stored.push_back(num);
}

size_t Span::shortestSpan()
{
	if (_stored.size() <= 1)
		throw MissingElements();

	std::vector<int> tmp = _stored;
	std::sort(tmp.begin(), tmp.end());

	size_t smallest = UINT_MAX;
	for (size_t i = 0; i < tmp.size() - 1; i++)
	{
		size_t diff = tmp[i + 1] - tmp[i];
		if (diff < smallest)
			smallest = diff;
	}

	return smallest;
}


size_t	Span::longestSpan()
{
	if (_stored.size() <= 1)
		throw MissingElements();

	long long min = *std::min_element(this->_stored.begin(), this->_stored.end());
    long long max = *std::max_element(this->_stored.begin(), this->_stored.end());

	return static_cast<size_t>(max - min);
}


void Span::insert(const std::vector<int> &nums)
{
	if (_stored.size() + nums.size() > _maxSize)
		throw FullSpan();

	_stored.insert(_stored.end(), nums.begin(), nums.end());
}


const char * Span::FullSpan::what() const throw()
{
	return ("Span is full, unable to add number.");
};

const char * Span::MissingElements::what() const throw()
{
	return ("Span has less then 2 elements.");
};



