/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 16:09:42 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/24 17:16:50 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

int	main()
{
	{
		const char str[] = "Hello World!";
		iter(str, 13, print);
	}
	{
		int	tab[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
		std::cout << "Before Incrementation:" << std::endl;
		iter(tab, 10, print);
		iter(tab, 10, increment);
		std::cout << std::endl << "After Incrementation" << std::endl;
		iter(tab, 10, print);
	}
}
