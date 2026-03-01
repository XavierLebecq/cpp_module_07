/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 15:37:29 by xlebecq           #+#    #+#             */
/*   Updated: 2026/03/01 13:29:51 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"
#include <iostream>
#include <string>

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
		swap(a, b);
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
		swap(a, b);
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
		swap(a, b);
		std::cout << "After swapping value" << std::endl;
		std::cout << "\ta = " << a <<std::endl;
		std::cout << "\tb = " << b <<std::endl;
		std::cout << "Min value between a & b: " << min(a, b) << std::endl;
		std::cout << "Max value between a & b: " << max(a, b) << std::endl;
	}
	{
		std::cout << std::endl << "Using main given in the subject" << std::endl;
		int a = 2;
		int b = 3;
		::swap( a, b );
		std::cout << "a = " << a << ", b = " << b << std::endl;
		std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
		std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
		std::string c = "chaine1";
		std::string d = "chaine2";
		::swap(c, d);
		std::cout << "c = " << c << ", d = " << d << std::endl;
		std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
		std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
	}
}
