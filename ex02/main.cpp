/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 15:10:22 by axgimene          #+#    #+#             */
/*   Updated: 2026/05/25 15:10:33 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Array.hpp"

int main() {
    std::cout << "=== 1. Prueba de inicialización y valores por defecto ===" << std::endl;
    Array<int> numbers(5);
    std::cout << "Tamaño del array: " << numbers.size() << std::endl;
    for (unsigned int i = 0; i < numbers.size(); i++) {
        std::cout << "numbers[" << i << "] = " << numbers[i] << std::endl;
    }

    std::cout << "\n=== 2. Modificación de elementos ===" << std::endl;
    for (unsigned int i = 0; i < numbers.size(); i++) {
        numbers[i] = (i + 1) * 10;
    }
    for (unsigned int i = 0; i < numbers.size(); i++) {
        std::cout << "numbers[" << i << "] actualizado = " << numbers[i] << std::endl;
    }

    std::cout << "\n=== 3. Prueba de Copia Profunda (Deep Copy) ===" << std::endl;
    Array<int> copyNumbers(numbers);
    std::cout << "Modificando la copia (copyNumbers[0] = 999)..." << std::endl;
    copyNumbers[0] = 999;
    
    std::cout << "Original (numbers[0]): " << numbers[0] << " (Debe seguir siendo 10)" << std::endl;
    std::cout << "Copia    (copyNumbers[0]): " << copyNumbers[0] << " (Debe ser 999)" << std::endl;

    std::cout << "\n=== 4. Prueba con tipos complejos (std::string) ===" << std::endl;
    Array<std::string> strings(3);
    strings[0] = "Hola";
    strings[1] = "Mundo";
    strings[2] = "C++";
    for (unsigned int i = 0; i < strings.size(); i++) {
        std::cout << "strings[" << i << "] = " << strings[i] << std::endl;
    }

    std::cout << "\n=== 5. Control de Excepciones (Fuera de límites) ===" << std::endl;
    try {
        std::cout << "Intentando acceder a un índice inválido (índice 5)..." << std::endl;
        std::cout << numbers[5] << std::endl; // Provocará excepción (el tamaño máximo es 5, índices 0 a 4)
    } catch (const std::exception& e) {
        std::cerr << "Excepción atrapada correctamente: " << e.what() << std::endl;
    }

    try {
        std::cout << "Intentando acceder a un índice negativo transformado..." << std::endl;
        std::cout << numbers[-1] << std::endl; 
    } catch (const std::exception& e) {
        std::cerr << "Excepción atrapada correctamente: " << e.what() << std::endl;
    }

    return 0;
}