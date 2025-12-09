/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/29 12:41:10 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <iomanip> // para std::fixed y std::setprecision
#include <cctype>  // para std::isprint
#include <stdlib.h> // para atoi
#include <climits>
#include <cerrno>
#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
	std::cout << "ScalarConverter: Default constructor" << std::endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
	(void) other;
	std::cout << "ScalarConverter: Copy constructor" << std::endl;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other)
{
	std::cout << "ScalarConverter: Copy opperator" << std::endl;
	if (this != &other)
	{
		(void) other;
	}
	return (*this);
}

ScalarConverter::~ScalarConverter()
{
	std::cout << "ScalarConverter: Default destructor" << std::endl;
}

bool checkOverflow(std::string literal)
{
	char* endptr;
    errno = 0; 

	/*std::string integerPart = literal;
	size_t dotPos = literal.find('.');
	if (dotPos != std::string::npos)
	{
		integerPart = literal.substr(0, dotPos);
	}*/


    long l = std::strtol(literal.c_str(), &endptr, 10);

    if (*endptr != '\0')
	{
        return (1);
    }

    // verificar overflow/underflow
    if ((l > INT_MAX) || (l < INT_MIN) || errno == ERANGE)
	{
        //std::cout << "Error: número fuera del rango de int\n";
        return (1);
    }
	return (0);
}

bool isNumber(const std::string& literal)
{
	size_t a = 0;
	if (literal[0] == '-')
		a = 1;
    for (size_t i = a; i < literal.size(); ++i)
    {
        char c = literal[i];
        if (!std::isdigit(static_cast<unsigned char>(c)))
            return false;
    }
    return true;
}

bool isDouble(const std::string& literal)
{
	//para con decimales
	if (literal.find_first_of('.') != literal.find_last_of('.')
			|| literal.find_first_of('.') == 0
			|| literal.find_first_of('.') == literal.length() - 1)
        return false;

	size_t a = 0;
	if (literal[0] == '-')
	{
		if (literal.find_first_of('.') == 1)
			return false;
		a = 1;
	}
    for (size_t i = a; i < literal.size(); ++i)
    {
        char c = literal[i];
        if (!std::isdigit(static_cast<unsigned char>(c)) && c != '.')
            return false;
    }
    return true;
}


void errorConvert(void)
{
	std::cout << "char: Non displayable" << std::endl;
	std::cout << "int: Non displayable" << std::endl;
	std::cout << "float: Non displayable" << std::endl;
	std::cout << "double: Non displayable" << std::endl;
}

void specialConvert(const std::string& literal)
{
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	if (literal == "-inff")
	{
		std::cout << "float: -inff" << std::endl;
		std::cout << "double: -inf" << std::endl;
	}
	else if (literal == "-inf")
	{
		std::cout << "float: -inff" << std::endl;
		std::cout << "double: -inf" << std::endl;
	}
	else if (literal == "+inff")
	{
		std::cout << "float: +inff" << std::endl;
		std::cout << "double: +inf" << std::endl;
	}
	else if (literal == "+inf")
	{
		std::cout << "float: +inff" << std::endl;
		std::cout << "double: +inf" << std::endl;
	}
	else if (literal == "nanf")
	{
		std::cout << "float: nanf" << std::endl;
		std::cout << "double: nan" << std::endl;
	}

	else if (literal == "nan")
	{
		std::cout << "float: nanf" << std::endl;
		std::cout << "double: nan" << std::endl;
	}
}


void charConvert(const std::string& literal)
{
	char c = literal[0];

	// char
	//casteo por seguridad a positivo 0 - 255
	if (std::isprint(static_cast<unsigned char>(c)))
		std::cout << "char: " << c  << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;

	// int
	std::cout << "int: " << static_cast<int>(c) << std::endl;

	// float
	std::cout.setf(std::ios::fixed);
	std::cout << std::setprecision(1);
	std::cout << "float: " << static_cast<float>(c) << "f" << std::endl;

	// double
	std::cout << "double: " << static_cast<double>(c) << std::endl;
}


/*void charConvert(const std::string& literal)
{
	std::cout << "char: " << literal << std::endl;


	std::cout << "int: " << static_cast<int>(literal[0]) << std::endl;
	
	std::cout << "float: " << static_cast<float>(literal[0]) << ".0f" << std::endl;
	
	std::cout << "double: " << static_cast<double>(literal[0]) << ".0" << std::endl;
}*/

void floatConvert(std::string literal)
{
	// eliminar la 'f' final si está
	if (!literal.empty() && literal[literal.size() - 1] == 'f')
		literal = literal.substr(0, literal.size() - 1);

	if (literal.find('f') != std::string::npos || literal.find('.') == std::string::npos
		|| !isDouble(literal))
	{
		return (errorConvert());
	}

	/*if(checkOverflow(literal))
	{
		std::cout << "Error: número fuera del rango\n";
		return;
	}*/

	double d = std::atof(literal.c_str()); // usar double para no perder precisión
	float f = static_cast<float>(d);

	// char
	if (f >= 0 && f <= 127 && std::isprint(static_cast<unsigned char>(f)))
		std::cout << "char: " << static_cast<char>(f) << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;

	// int
	std::cout << "int: " << static_cast<int>(f) << std::endl;

	// float
	std::cout.setf(std::ios::fixed);
	std::cout << std::setprecision(8); // más decimales
	std::cout << "float: " << f << "f" << std::endl;

	// double
	std::cout << "double: " << d << std::endl;
}



/*void floatConvert(std::string literal)
{
	//char
	int temp = atoi(literal.c_str());
	if (temp >= 0 && temp <= 127 && std::isprint(static_cast<unsigned char>(temp)))
		std::cout << "char: " << static_cast<char>(temp) << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;


	//int
	char* end;
	long i = strtol(literal.c_str(), &end, 10);
	if (*end != '\0')
		std::cout << "int: Non displayable" << std::endl;
	else
		std::cout << "int: " << i << std::endl;


	
	//float
	float f = static_cast<float>(std::atof(literal.c_str()));
	
	if (f == 0.0f && literal != "0.0f")
		std::cout << "float: Non displayable" << std::endl;
	else
        std::cout << "float: " << f << std::endl;

	//double
	double d = (std::atof(literal.c_str()));
	if (d == 0.0 && literal != "0.0")
		std::cout << "double: Non displayable" << std::endl;
	else
        std::cout << "double: " << d << std::endl;
}*/

void doubleConvert(std::string literal)
{
    if (!isDouble(literal))
	{
        return (errorConvert());
	}

	/*if(checkOverflow(literal))
	{
		std::cout << "Error: número fuera del rango\n";
		return;
	}*/

    double d = std::atof(literal.c_str());

    // char
    if (d >= 0 && d <= 127 && std::isprint(static_cast<unsigned char>(d)))
        std::cout << "char: " << static_cast<char>(d) << std::endl;
    else
        std::cout << "char: Non displayable" << std::endl;

    // int
    std::cout << "int: " << static_cast<int>(d) << std::endl;

    std::cout << std::fixed;

    // float
    std::cout << std::setprecision(8);
    float fl = static_cast<float>(d);
    std::cout << "float: " << fl << "f" << std::endl;

    // double
    std::cout << std::setprecision(15);
    std::cout << "double: " << d << std::endl;
}


void intConvert(const std::string& literal)
{

	if (!isNumber(literal))
	{
		return (errorConvert());
	}

	if(checkOverflow(literal))
	{
		std::cout << "Error: out of range\n";
		return;
	}

	int f = static_cast<int>(std::atoi(literal.c_str()));

	// char
	if (f >= 0 && f <= 127 && std::isprint(static_cast<unsigned char>(f)))
		std::cout << "char: " << static_cast<char>(f) << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;

	// int
	std::cout << "int: " << static_cast<int>(f) << std::endl;

	std::cout.setf(std::ios::fixed);
	std::cout << std::setprecision(1);
	// float
	std::cout << "float: " << static_cast<float>(f) << "f" << std::endl;

	// double
	std::cout << "double: " << static_cast<double>(f) << std::endl;
}


void ScalarConverter::convert(const std::string& literal)
{
	if (literal == "-inff" || literal == "+inff" || literal == "nanf"
			|| literal == "-inf" || literal == "+inf" || literal == "nan")
		specialConvert(literal);
	else if (literal.size() == 0 || (literal.size() == 1 && isascii(literal[0])))
		charConvert(literal);
		//es un char
	else if (literal.find('f') != std::string::npos)
		floatConvert(literal);
		//es un float
	else if (literal.find('.') != std::string::npos)
		doubleConvert(literal);
		//es un double
	else
		intConvert(literal);
		//es un int o un error
}





//out of class
/*std::ostream& operator<<(std::ostream& os, const ScalarConverter& guy)
{
	os << guy.getName() << ", ScalarConverter grade " << guy.getGrade() << ".";
	return (os);
}*/
