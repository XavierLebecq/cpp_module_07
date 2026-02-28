/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 17:34:01 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/28 19:54:44 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <cstddef>
#include <cstdlib> // for main given in the subject

template <typename T>
class Array
{
	public:
		Array();
		Array(unsigned int n);
		Array(Array const &copy);
		Array	&operator=(Array const &rhs);
		T&	operator[](unsigned int index);
		T const&	operator[](unsigned int index) const;
		~Array();
		size_t	size() const;

	private:
		T		*_array;
		size_t	_size;
};

#include "Array.tpp"
