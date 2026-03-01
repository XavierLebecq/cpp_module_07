/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 17:30:14 by xlebecq           #+#    #+#             */
/*   Updated: 2026/03/01 14:14:15 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <iostream>
#include <exception>

int	main()
{
	Array<int> a = Array<int>(9);
	for (size_t i = 0; i < a.size(); i++)
		a[i] = i;
	try 
	{
		for (size_t i = 0; i < a.size(); i++)
			std::cout << a[i] << std::endl;
	}
	catch (std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "Trying to access to -1/" << a.size() << std::endl;
	try
	{
		a[-1];
	} 
	catch (std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "Trying to access to " << a.size() << "/" << a.size() << std::endl;
	try
	{
		a[a.size()];
	}
	catch (std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "Trying to access to 42/" << a.size() << std::endl;
	try
	{
		a[42];
	}
	catch (std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "Assign" << std::endl;
	Array<int> b(3);
	b = a;	
	for (size_t i = 0; i < b.size(); i++)
		std::cout << b[i] << std::endl;

	std::cout << "Copy" << std::endl;
	Array<int> c(a);
	for (size_t i = 0; i < c.size(); i++)
		std::cout << c[i] << std::endl;

	std::cout << "Deep Copy" << std::endl;
	a[0] = 999;
	std::cout << "a[0] = " << a[0] << std::endl;
	std::cout << "b[0] = " << b[0] << std::endl;
	std::cout << "c[0] = " << c[0] << std::endl;

	return (0);
}
