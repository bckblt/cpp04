/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bakarabu <bakarabu@student.42istanbul.com. +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 15:17:11 by bakarabu          #+#    #+#             */
/*   Updated: 2026/02/09 16:10:51 by bakarabu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
    std::cout << "--- ABSTRACT CLASS & POLYMORPHISM ---" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    j->makeSound();
    i->makeSound();

    delete j;
    delete i;

    std::cout << std::endl;

    std::cout << "--- DEEP COPY ---" << std::endl;
    Dog* dog1 = new Dog();
    Dog* dog2 = new Dog(*dog1);

    std::cout << "Deleting original dog..." << std::endl;
    delete dog1;

    std::cout << "Checking copy (should still work)..." << std::endl;
    dog2->makeSound();

    delete dog2;

    return 0;
}