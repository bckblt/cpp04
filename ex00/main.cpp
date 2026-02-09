/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bakarabu <bakarabu@student.42istanbul.com. +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 14:50:16 by bakarabu          #+#    #+#             */
/*   Updated: 2026/02/09 16:14:43 by bakarabu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main()
{
    std::cout << "=== TEST 1: CORRECT POLYMORPHISM (Animal & Cat) ===" << std::endl;
    const Animal* meta = new Cat();
    std::cout << "Type: " << meta->getType() << std::endl;
    std::cout << "Sound: ";
    meta->makeSound();
    
    std::cout << "\n=== TEST 2: WRONG POLYMORPHISM (WrongAnimal & WrongCat) ===" << std::endl;
    const WrongAnimal* wrong = new WrongCat();

    std::cout << "Type: " << wrong->getType() << std::endl;
    std::cout << "Sound: ";
    wrong->makeSound();

    std::cout << "\n=== TEST 3: DESTRUCTION (Destructor Difference) ===" << std::endl;

    std::cout << "-> Deleting Animal (Cat):" << std::endl;
    delete meta;
    
    std::cout << "\n-> Deleting WrongAnimal (WrongCat):" << std::endl;
    delete wrong;

    return 0;
}