/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jimbow <jimbow@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 14:22:53 by jimbow            #+#    #+#             */
/*   Updated: 2026/04/27 14:56:17 by jimbow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : _x(0), _y(0)
{
	
}

Point::Point(const Fixed& newx, const Fixed& newy) : _x(newx), _y(newy)
{
	
}

Point::Point(const Point& copy) : _x(copy._x), _y(copy._y)
{
	
}

Point& Point::operator=(const Point& copy)
{
	(void)copy;
	return *this;
}

Point::~Point()
{
	
}

Fixed	Point::getX() const
{
	return this->_x;
}

Fixed	Point::getY() const
{
	return this->_y;
}