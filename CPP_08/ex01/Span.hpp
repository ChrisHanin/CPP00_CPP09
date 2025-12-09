/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/29 11:07:27 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef Span_HPP
# define Span_HPP
# include <string.h>
# include <algorithm>
# include <iostream>
# include <vector>
# include <stdexcept>
# include <limits.h>

class Span
{
	private:

		unsigned int _maxSize;
    	std::vector<int> _stored;

	public:

		Span();
		Span(unsigned int);
		Span(const Span &);
		Span& operator=(const Span &);
		~Span();

		// with exceptions
		void 	addNumber(int);
		size_t	shortestSpan();
		size_t	longestSpan();

		void insert(const std::vector<int> &nums);


		class FullSpan : public std::exception
		{
			public: 
				virtual const char * what() const throw();
		};

		class MissingElements : public std::exception
		{
			public:
				virtual const char * what() const throw();
		};

};
	
//std::ostream& operator<<(std::ostream& os, const Span& guy);

#endif