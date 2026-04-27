/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jimbow <jimbow@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 09:59:46 by jimbow            #+#    #+#             */
/*   Updated: 2026/04/27 16:10:28 by jimbow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

Fixed::Fixed() : _value(0)
{
	// std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& copy)
{
	// std::cout << "Copy constructor called" << std::endl;
	*this = copy;
}

Fixed& Fixed::operator=(const Fixed& copy)
{
	// std::cout << "Copy assignement operator called" << std::endl;
	if (this != &copy)
		_value = copy.getRawBits();
	return *this;
}

Fixed::~Fixed()
{
	// std::cout << "Destructor called" << std::endl;
}

int	Fixed::getRawBits() const
{
	return this->_value;
}

void	Fixed::setRawBits(int const raw)
{
	this->_value = raw;
}

Fixed::Fixed(const int n)
{
	// std::cout << "Int constructor called" << std::endl;
	_value = n << _frac;
}

Fixed::Fixed(const float n)
{
	// std::cout << "Float constructor called" << std::endl;
	_value = roundf(n * (1 << _frac));
}

float	Fixed::toFloat() const
{
	return (float)_value / (1 << _frac);
}

int		Fixed::toInt() const
{
	return _value >> _frac;
}

//COMPARISON OPERATOR

std::ostream& operator<<(std::ostream& os, const Fixed& obj)
{
	os << obj.toFloat();
	return os;
}

bool	Fixed::operator<(const Fixed& other) const
{
	return this->_value < other._value;
}

bool	Fixed::operator>(const Fixed& other) const
{
	return this->_value > other._value;
}

bool	Fixed::operator<=(const Fixed& other) const
{
	return this->_value <= other._value;
}

bool	Fixed::operator>=(const Fixed& other) const
{
	return this->_value >= other._value;
}

bool	Fixed::operator==(const Fixed& other) const
{
	return this->_value == other._value;
}

bool	Fixed::operator!=(const Fixed& other) const
{
	return this->_value != other._value;
}

//ARITHMETIC OPERATOR

Fixed	Fixed::operator+(const Fixed& other) const
{
	return Fixed(this->toFloat() + other.toFloat());
}

Fixed	Fixed::operator-(const Fixed& other) const
{
	return Fixed(this->toFloat() - other.toFloat());
}

Fixed	Fixed::operator*(const Fixed& other) const
{
	return Fixed(this->toFloat() * other.toFloat());
}

Fixed	Fixed::operator/(const Fixed& other) const
{
	if (other.toFloat() != 0)
		return Fixed(this->toFloat() / other.toFloat());
	else
		std::cout << "Can't divide by 0" << std::endl;
	return *this;
}

//INCREMENT DECREMENT OPERATOR

Fixed&	Fixed::operator++()
{
	this->_value += 1;
	return *this;
}

Fixed&	Fixed::operator--()
{
	this->_value -= 1;
	return *this;
}

Fixed	Fixed::operator++(int)
{
	Fixed	tmp(*this);
	this->_value += 1;
	return tmp;
}

Fixed	Fixed::operator--(int)
{
	Fixed	tmp(*this);
	this->_value -= 1;
	return tmp;
}

//MIN MAX OPERATOR

Fixed&	Fixed::min(Fixed& a, Fixed& b)
{
	return (a < b) ? a : b;
}

Fixed&	Fixed::max(Fixed& a, Fixed& b)
{
	return (a > b) ? a : b;
}

const Fixed&	Fixed::min(const Fixed& a, const Fixed& b)
{
	return (a < b) ? a : b;
}

const Fixed&	Fixed::max(const Fixed& a, const Fixed& b)
{
	return (a > b) ? a : b;
}