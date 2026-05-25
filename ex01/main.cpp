/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 13:48:14 by axgimene          #+#    #+#             */
/*   Updated: 2026/05/25 13:48:16 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "iter.hpp"

// Función de prueba 1: Imprime un entero (recibe por referencia constante)
void printInt(const int& n) {
    std::cout << n << " ";
}

// Función de prueba 2: Modifica el string (pasa a mayúsculas el primer carácter)
void capitalizeString(std::string& str) {
    if (!str.empty()) {
        str[0] = std::toupper(str[0]);
    }
}

// Función de prueba 3: Una función PLANTILLA (Template) para imprimir cualquier cosa
template <typename T>
void printElement(const T& elem) {
    std::cout << "[" << elem << "] ";
}

int main() {
    // --- PRUEBA 1: Array de Enteros (Lectura) ---
    std::cout << "--- Prueba 1: Array de Ints ---" << std::endl;
    int intArray[] = {1, 2, 3, 4, 5};
    std::size_t intLen = sizeof(intArray) / sizeof(intArray[0]);

    std::cout << "Original usando función normal: ";
    ::iter(intArray, intLen, printInt);
    std::cout << std::endl;


    // --- PRUEBA 2: Array de Strings (Modificación) ---
    std::cout << "\n--- Prueba 2: Array de Strings (Modificando contenido) ---" << std::endl;
    std::string strArray[] = {"hola", "mundo", "c++", "templates"};
    std::size_t strLen = sizeof(strArray) / sizeof(strArray[0]);

    std::cout << "Antes de iter: ";
    ::iter(strArray, strLen, printElement<std::string>); // Usando la función plantilla instanciada
    std::cout << std::endl;

    // Aplicamos la función que modifica las minúsculas por mayúsculas
    ::iter(strArray, strLen, capitalizeString);

    std::cout << "Después de iter: ";
    ::iter(strArray, strLen, printElement<std::string>);
    std::cout << std::endl;


    // --- PRUEBA 3: Array Constante (Seguridad) ---
    std::cout << "\n--- Prueba 3: Array Constante ---" << std::endl;
    const double doubleArray[] = {1.1, 2.2, 3.3};
    std::size_t doubleLen = sizeof(doubleArray) / sizeof(doubleArray[0]);

    std::cout << "Array const de doubles: ";
    // Aquí el compilador usará automáticamente la Versión 2 (Const) de nuestro iter
    ::iter(doubleArray, doubleLen, printElement<double>);
    std::cout << std::endl;

    return 0;
}