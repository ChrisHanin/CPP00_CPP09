/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/10/21 17:09:49 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

//fixed es un numero int o float multiplicado por 256 y convertido a int
// precisicion = 1/256 si eso pedimos, en este caso 2⁸
/* ¿Por qué usar punto fijo?
Más rápido que punto flotante en sistemas con recursos limitados
(microcontroladores, sistemas embebidos).
Control preciso sobre la precisión y rango.
No depende de hardware especializado para coma flotante.
¿Cuándo se usa?
En aplicaciones de tiempo real.
Audio digital.
Gráficos y juegos antiguos.
Sistemas embebidos sin FPU (unidad de punto flotante).*/
Fixed::Fixed()
{
	std::cout << "Fixed default constructor called" << std::endl;
	value = 0;
}

Fixed::Fixed(const Fixed& other)
{
	std::cout << "Fixed copy constructor called" << std::endl;
	*this = other;
}

Fixed::Fixed(Fixed* other)
{
	std::cout << "Pointer constructor called" << std::endl;
	*this = *other;
}

Fixed::Fixed(Fixed(const int value))
{
	std::cout << "Verga constructor called" << std::endl;
	
}

Fixed::Fixed(const int value)
{
	std::cout << "Int constructor called" << std::endl;
	this->value = value << fbits;  // desplazamiento, más claro que multiplicar
}

Fixed::Fixed(const float value)
{
	//std::cout << "Float constructor called" << std::endl;
	this->value = static_cast<int>(roundf(value * (1 << fbits)));  // redondear antes de convertir
}


// Copy assignment operator
// devuelve algo para poder hacer asignaciones encadenadas
// tipo a = b = c , ya que b=c devuelve un valor que usara a
// evitamos autoasignacion para evitar borrar recursos usados y otras cosas
Fixed& Fixed::operator=(const Fixed& other)
{
	//std::cout << "Copy assignment operator called" << std::endl;

	if (this != &other) {   // evitar autoasignación
		value = other.getRawBits();
	}
	return *this;
}

Fixed::~Fixed()
{
	//std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits( void ) const
{
	//std::cout << "getRawBits member function called" << std::endl;
	return (value);
}

void Fixed::setRawBits( int const raw )
{
	//std::cout << "setRawBits member function called" << std::endl;
	this->value = raw;
}

float	Fixed::toFloat( void ) const
{
	return ((float)this->value / (1 << fbits));
}

int		Fixed::toInt( void ) const
{
	return ((int)this->value / (1 << fbits));
}



//ex02
bool Fixed::operator>(const Fixed& b) const
{
	return (this->value > b.getRawBits());
}

bool Fixed::operator>=(const Fixed& b) const
{
	return (this->value >= b.getRawBits());
}

bool Fixed::operator<(const Fixed& b) const
{
	return (this->value < b.getRawBits());
}

bool Fixed::operator<=(const Fixed& b) const
{
	return (this->value <= b.getRawBits());
}

bool Fixed::operator==(const Fixed& b) const
{
	return (this->value == b.getRawBits());
}

bool Fixed::operator!=(const Fixed& b) const
{
	return (this->value != b.getRawBits());
}

Fixed Fixed::operator+(const Fixed& b) const
{
    Fixed result;
    result.setRawBits(this->value + b.getRawBits());
    return result;
}

Fixed Fixed::operator-(const Fixed& b) const
{
    Fixed result;
    result.setRawBits(this->value - b.getRawBits());
    return result;
}

Fixed Fixed::operator*(const Fixed& b) const
{
    Fixed result;
    long long mul = (long long)this->value * (long long)b.getRawBits();
    result.setRawBits((int)(mul >> fbits));
    return result;
}

Fixed Fixed::operator/(const Fixed& b) const
{
    if (b.getRawBits() == 0)
    {
        std::cout << "Error division by zero" << std::endl;
        exit(1);
    }
    Fixed result;
    long long div = ((long long)this->value << fbits) / b.getRawBits();
    result.setRawBits((int)div);
    return result;
}

Fixed& Fixed::operator++() //pre
{
	this->value += 1;
	return(*this);
}

Fixed Fixed::operator++(int) //pos (+1)
{
	Fixed temp = *this;
	this->value += 1;
	return(temp);
}

Fixed& Fixed::operator--()
{
	this->value -= 1;
	return(*this);
}

Fixed Fixed::operator--(int)
{
	Fixed temp = *this;
	this->value -= 1;
	return(temp);
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
	if (a < b)
		return (a);
	else
		return (b);
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
	if (a > b)
		return (a);
	else
		return (b);
}

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
	if (a < b)
		return (a);
	else
		return (b);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	if (a > b)
		return (a);
	else
		return (b);
}









std::ostream& operator<<(std::ostream& os, const Fixed& obj)
{
	os << obj.toFloat();
	return os;
}



/*Fixed::Fixed(const int value)
{
	std::cout << "Copy constructor called" << std::endl;
	//this->value = other.value;
	//this->value = value;
	this->value = (int)(value * (1 << fbits));  // convierte float a fixed
}

Fixed::Fixed(const float value)
{
	std::cout << "Copy constructor called" << std::endl;
	//this->value = other.value;
	//this->value = value;
	this->value = (int)(value * (1 << fbits));  // convierte float a fixed
}*/