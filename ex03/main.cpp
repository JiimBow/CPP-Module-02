/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jimbow <jimbow@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 09:59:19 by jimbow            #+#    #+#             */
/*   Updated: 2026/04/27 15:34:09 by jimbow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"
#include <iostream>

int main()
{
	Point a(Fixed(4), Fixed(5));
	Point b(Fixed(1), Fixed(3.5f));
	Point c(Fixed(3), Fixed(-1));

	Point p1(Fixed(2.04f), Fixed(2.87f));
	std::cout << "Point p1 : " << bsp(a, b, c, p1) << std::endl;

	Point p2(Fixed(3), Fixed(4.5f));
	std::cout << "Point p2 : " << bsp(a, b, c, p2) << std::endl;

	Point p3(Fixed(0.86f), Fixed(4.85f));
	std::cout << "Point p3 : " << bsp(a, b, c, p3) << std::endl;

	Point p4(Fixed(4), Fixed(5));
	std::cout << "Point p4 : " << bsp(a, b, c, p4) << std::endl;
	
	Point p5(Fixed(2.95f), Fixed(-0.36f));
	std::cout << "Point p5 : " << bsp(a, b, c, p5) << std::endl;

	return 0;
}

