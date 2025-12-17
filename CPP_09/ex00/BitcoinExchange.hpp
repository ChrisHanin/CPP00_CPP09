/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/14 15:30:37 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP
# include <stdexcept>
# include <algorithm>
# include <iostream>
# include <fstream>
# include <string> 
# include <map>

typedef struct	s_Date {
    int		year;
    int		month;
    int		day;
	long	value;
	double	valueDouble;
	bool	isDouble;
}				t_Date;

bool	exchange(char*);

#endif