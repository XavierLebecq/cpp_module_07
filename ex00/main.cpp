/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 15:37:29 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/24 15:55:05 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"
#include <iostream>

int	main()
{
	{
		std::cout << "Using Integer" << std::endl;
		int	a;
		int	b;

		a = 5;
		b = 10;
		std::cout << "Before swapping value" << std::endl;
		std::cout << "\ta = " << a <<std::endl;
		std::cout << "\tb = " << b <<std::endl;
		swap(&a, &b);
		std::cout << "After swapping value" << std::endl;
		std::cout << "\ta = " << a <<std::endl;
		std::cout << "\tb = " << b <<std::endl;
		std::cout << "Min value between a & b: " << min(a, b) << std::endl;
		std::cout << "Max value between a & b: " << max(a, b) << std::endl;
	}
	{
		std::cout << std::endl << "Using Float" << std::endl;
		float	a;
		float	b;

		a = 10.2;
		b = 1.1;
		std::cout << "Before swapping value" << std::endl;
		std::cout << "\ta = " << a <<std::endl;
		std::cout << "\tb = " << b <<std::endl;
		swap(&a, &b);
		std::cout << "After swapping value" << std::endl;
		std::cout << "\ta = " << a <<std::endl;
		std::cout << "\tb = " << b <<std::endl;
		std::cout << "Min value between a & b: " << min(a, b) << std::endl;
		std::cout << "Max value between a & b: " << max(a, b) << std::endl;
	}
	{
		std::cout << std::endl << "Using Character" << std::endl;
		char	a;
		char	b;

		a = 'A';
		b = 'a';
		std::cout << "Before swapping value" << std::endl;
		std::cout << "\ta = " << a <<std::endl;
		std::cout << "\tb = " << b <<std::endl;
		swap(&a, &b);
		std::cout << "After swapping value" << std::endl;
		std::cout << "\ta = " << a <<std::endl;
		std::cout << "\tb = " << b <<std::endl;
		std::cout << "Min value between a & b: " << min(a, b) << std::endl;
		std::cout << "Max value between a & b: " << max(a, b) << std::endl;
	}
}
