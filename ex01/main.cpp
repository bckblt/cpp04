/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bakarabu <bakarabu@student.42istanbul.com. +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 15:14:46 by bakarabu          #+#    #+#             */
/*   Updated: 2026/02/09 15:24:01 by bakarabu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

#include "Dog.hpp"
#include <iostream>

int main()
{
    std::cout << "=== 1. CREATING ORIGINAL DOG ===" << std::endl;
    Dog* dog1 = new Dog();

    std::cout << "\n=== 2. CREATING COPY (Deep Copy) ===" << std::endl;
    Dog* dog2 = new Dog(*dog1);

    std::cout << "\n=== 3. DELETING ORIGINAL DOG ===" << std::endl;
    delete dog1; 

    std::cout << "\n=== 4. CHECKING COPY DOG ===" << std::endl;
    dog2->makeSound();
    
    std::cout << "\n=== 5. DELETING COPY DOG ===" << std::endl;
    delete dog2;

    return 0;
}