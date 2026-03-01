/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 16:10:10 by xlebecq           #+#    #+#             */
/*   Updated: 2026/03/01 13:54:45 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <cstddef>

template <typename T>
void	iter(T *array, size_t const size, void (*function)(T &))
{
	if (!array || !function)
		return;

	size_t i = 0;
	while (i < size)
	{
		function(array[i]);
		i++;
	}	
}

template <typename T>
void	iter(T const *array, size_t const size, void (*function)(T const &))
{
	if (!array || !function)
		return;

	size_t i = 0;
	while (i < size)
	{
		function(array[i]);
		i++;
	}	
}

template <typename T>
void	print(T const &value)
{
	std::cout << value << std::endl;
}

template <typename T>
void	increment(T &value)
{
	value += 1;
}
