/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jimbow <jimbow@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 14:41:19 by jimbow            #+#    #+#             */
/*   Updated: 2026/04/27 16:08:21 by jimbow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include "Fixed.hpp"

static Fixed 	vec(Point const a, Point const b, Point const point)
{
	return (b.getX() - a.getX()) * (point.getY() - a.getY())
			- (b.getY() - a.getY()) * (point.getX() - a.getX());
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
	Fixed	vec1 = vec(c, a, point);
	Fixed	vec2 = vec(b, c, point);
	Fixed	vec3 = vec(a, b, point);

	if (vec1 == 0 || vec2 == 0 || vec3 == 0)
		return false;
	
	bool is_neg = (vec1 < 0) || (vec2 < 0) || (vec3 < 0);
	bool is_pos = (vec1 > 0) || (vec2 > 0) || (vec3 > 0);
	
	return !(is_neg && is_pos);
}
