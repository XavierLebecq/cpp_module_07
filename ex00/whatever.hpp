/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 15:38:22 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/28 21:10:19 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

template <typename T>
void	swap(T& a, T& b)
{
	T tmp = a;
	a = b;
	b = tmp;
}

template <typename T>
T const&	min(T const& a, T const& b)
{
	if (a < b)
		return (a);
	else
		return (b);
}

template <typename T>
T const&	max(T const& a, T const& b)
{
	if (a > b)
		return (a);
	else
		return (b);
}
