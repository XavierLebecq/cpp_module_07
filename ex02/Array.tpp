/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 17:31:46 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/28 19:58:03 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <stdexcept>

template <typename T>
Array<T>::Array()
{
	_size = 0;
	_array = new T[_size];
}

template <typename T>
Array<T>::Array(unsigned int n)
{
	_size = n;
	_array = new T[_size];
}

template <typename T>
Array<T>::Array(Array const &copy)
{
	_size = copy._size;
	_array = new T[_size];
	for (size_t i = 0; i < _size; i++)
		_array[i] = copy._array[i];
}

template <typename T>
Array<T> &Array<T>::operator=(Array const &rhs)
{
	if (this != &rhs)
	{
		T* newArray = new T[rhs._size];
		for (size_t i = 0; i < rhs._size; i++)
			newArray[i] = rhs._array[i];
		delete[] _array;
		_array = newArray;
		_size = rhs._size;
	}
	return *this;
}

template <typename T>
T&	Array<T>::operator[](unsigned int index)
{
	if (index >= _size) {
		throw std::out_of_range("Array class out of bound");
	}
	return _array[index];
}

template <typename T>
T const&	Array<T>::operator[](unsigned int index) const
{
	if (index >= _size) {
		throw std::out_of_range("Array class out of bound");
	}
	return _array[index];
}

template <typename T>
Array<T>::~Array()
{
	delete[] _array;
}

template <typename T>
size_t	Array<T>::size() const
{
	return _size;
}
