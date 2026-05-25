/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 15:10:52 by axgimene          #+#    #+#             */
/*   Updated: 2026/05/25 17:13:04 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <exception>
# include <iostream>

template <typename T>
class Array {
private:
	T* _elements;
	unsigned int _size;

public:
	Array() : _elements(NULL), _size(0) {}
	Array(unsigned int n) : _elements(NULL), _size(n) {
		if (_size > 0)
			_elements = new T[_size]();
	}
	Array(const Array& other) : _elements(NULL), _size(0) {
		*this = other;
	}
	Array& operator=(const Array& other) {
		if (this != &other) {
			delete[] _elements;
			_size = other._size;
			if (_size > 0) {
				_elements = new T[_size];
				for (unsigned int i = 0; i < _size; ++i)
					_elements[i] = other._elements[i];
			} else {
				_elements = NULL;
			}
		}
		return *this;
	}
	~Array() {
		delete[] _elements;
	}

	T& operator[](unsigned int index) {
		if (index >= _size)
			throw OutOfBoundsException();
		return _elements[index];
	}

	const T& operator[](unsigned int index) const {
		if (index >= _size)
			throw OutOfBoundsException();
		return _elements[index];
	}

	unsigned int size() const {
		return _size;
	}

	class OutOfBoundsException : public std::exception {
	public:
		virtual const char* what() const throw() {
			return "Error: Index out of bounds!";
		}
	};
};

#endif