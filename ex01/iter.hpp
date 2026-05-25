/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 13:39:12 by axgimene          #+#    #+#             */
/*   Updated: 2026/05/25 13:47:33 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#include <cstddef>

template <typename T>
void iter(T* array, const std::size_t length, void (*func)(T&)) {
	if(!array || !func)
		return;
	for(std::size_t i = 0; i < length; i++) {
		func(array[i]);
	}
}

template <typename T>
void iter(const T* array, const std::size_t length, void (*func)(const T&)) {
	if(!array || !func)
		return;
	for(std::size_t i = 0; i < length; i++) {
		func(array[i]);
	}
}


#endif