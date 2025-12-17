/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/12/16 10:32:27 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

bool	isDigit(char a)
{
	return(a >= '0' && a <= '9');
}

bool	parseLine(std::string line, t_Date &date)
{
	size_t posi = line.find('|', 0);
	if (posi == std::string::npos || posi != 11
		|| !isDigit(line.c_str()[0]) || !isDigit(line.c_str()[1])
		|| !isDigit(line.c_str()[2]) || !isDigit(line.c_str()[3])
		|| !isDigit(line.c_str()[5]) || !isDigit(line.c_str()[6])
		|| !isDigit(line.c_str()[8]) || !isDigit(line.c_str()[9])
		|| line.c_str()[10] != ' '
		|| line.c_str()[4] != '-' || line.c_str()[7] != '-'
		|| line.length() < 14 || line.c_str()[12] != ' '
		|| !isDigit(line.c_str()[13]))
	{
		std::cerr << "Error: bad input => " << line << std::endl;
		return 0;
	}

	
	
	date.year = std::atoi(line.c_str());
	//std::cout << "Date.year is " << date.year << std::endl;
	if (!(999 < date.year && date.year < 10000)) {
		std::cerr << "Error: Invalid date format." << std::endl;
		return 0;
	}
	
	size_t pos = line.find('-', 5);
	if (pos == std::string::npos) {
		std::cerr << "Error: Invalid date format." << std::endl;
		return 0;
	}
	date.month = std::atoi(line.c_str() + 5);
	//std::cout << "Date.month is " << date.month << std::endl;
	if (!(0 < date.month && date.month < 13)) {
		std::cerr << "Error: Invalid date format." << std::endl;
		return 0;
	}

	pos = line.find(' ', 9);
	if (pos == std::string::npos) {
		std::cerr << "Error: Invalid date format." << std::endl;
		return 0;
	}
	date.day = std::atoi(line.c_str() + 8);
	//std::cout << "Date.day is " << date.day << std::endl;
	if (!(0 < date.day && date.day < 32)) {
		std::cerr << "Error: Invalid date format." << std::endl;
		return 0;
	}

	char *end;
	date.valueDouble = std::strtod(line.c_str() + 12, &end);
	if (end == line.c_str() + 12)
	{
		std::cerr << "Error: Invalid value format." << std::endl;
		return 0;
	}
	date.value = std::atol(line.c_str() + 12);
	date.isDouble = (date.valueDouble != (long)date.valueDouble);

	while (*end && std::isspace(*end))
		end++;

	if (*end != '\0') {
		std::cerr << "Error: Invalid value format." << std::endl;
		return 0;
	}
	return 1;
    
}

bool isLeapYear(int year)
{
    // Año bisiesto: divisible por 4, excepto si es divisible por 100
    // a menos que también sea divisible por 400.
    if (year % 400 == 0)
		return true;
    if (year % 100 == 0)
		return false;
    return (year % 4 == 0);
}


bool	checkValues(t_Date &date)
{
	if (date.year < 2009 || (date.year == 2009 && date.month == 1 && date.day < 2)) {
		std::cerr << "Error: too early." << std::endl;
		return 0;
	}
	if (date.isDouble)
	{
		if (date.valueDouble < 0.0)
		{
			std::cerr << "Error: not a positive number." << std::endl;
			return 0;
		}
		else if (date.valueDouble > 1000.0)
		{
			std::cerr << "Error: too large a number." << std::endl;
			return 0;
		}
	}
	else
	{
		if (date.value < 0)
		{
			std::cerr << "Error: not a positive number." << std::endl;
			return 0;
		}
		else if (date.value > 1000)
		{
			std::cerr << "Error: too large a number." << std::endl;
			return 0;
		}
	}

	// Número de días por mes
	int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	// Ajustar febrero si es bisiesto
	if (date.month == 2 && isLeapYear(date.year))
		daysInMonth[1] = 29;

	// Día válido
	if (date.day < 1 || date.day > daysInMonth[date.month - 1])
	{
		std::cerr << "Error: not a valid date." << std::endl;
		return 0;
	}

	
	return (1);
}

bool operator<(t_Date const &a, t_Date const &b)
{
	if (a.year != b.year)
		return a.year < b.year;
	if (a.month != b.month)
		return a.month < b.month;
	return a.day < b.day;
}

double valueConvert(const t_Date &date, const std::map<t_Date, double> &bitC)
{
    if (bitC.empty())
        return 0.0;

    std::map<t_Date, double>::const_iterator it = bitC.lower_bound(date);

    if (it == bitC.end()) {
        --it;
        return it->second;
    }

    if (!(it->first < date) && !(date < it->first))
        return it->second; // fechas iguales

    if (it == bitC.begin()) {
        std::cerr << "Error: too early." << std::endl;
        return 0.0;
    }

    --it;
    return it->second;
}


bool	initMap(std::map<t_Date, double> &bitC)
{
	std::ifstream file("data.csv");

	if (!file.is_open()) {
		std::cerr << "Error: Not able to open file." << std::endl;
		return 0;
	}
	
	std::string line;
	std::getline(file, line); //useless first line
	while (std::getline(file, line))
	{
		t_Date date;
		date.year = std::atoi(line.c_str());
		date.month = std::atoi(line.c_str() + 5);
		date.day = std::atoi(line.c_str() + 8);

		date.valueDouble = std::strtod(line.c_str() + 11, NULL);
		date.value = std::atoi(line.c_str() + 11);
		date.isDouble = (date.valueDouble != (long)date.valueDouble);
		bitC[date] = date.valueDouble;
	}
	
	file.close();
	return 1;
}

bool	exchange(char* filename)
{
	std::ifstream file(filename);

	if (!file.is_open()) {
		std::cerr << "Error: Not able to open file." << std::endl;
		return 0;
	}

	std::string line;
	t_Date date = {-1, -1 ,-1, -1, -1, 0};

	std::map<t_Date, double> bitC;

	if (!initMap(bitC))
		return 0;
	
	while (std::getline(file, line))
	{
		if (line == "date | value")
			continue ;
		if (!parseLine(line, date))
			continue ;
			
		if (!checkValues(date))
			continue ;

		line.replace(11, 1, "=>");
		std::cout << line << " = " << valueConvert(date, bitC) * date.valueDouble << std::endl;
	}

	file.close();
	return 1;
}