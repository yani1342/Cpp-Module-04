/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 12:25:48 by ymsa              #+#    #+#             */
/*   Updated: 2026/03/13 12:25:48 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "=== Tableau Animal ===" << std::endl;
    const int SIZE = 4;
    Animal* animals[SIZE];
 
    animals[0] = new Dog();
    animals[1] = new Dog();
    animals[2] = new Cat();
    animals[3] = new Cat();
 
    for (int i = 0; i < SIZE; i++)
        animals[i]->makeSound();
 
    for (int i = 0; i < SIZE; i++)
        delete animals[i];
 
    std::cout << "\n=== Deep copy ===" << std::endl;
    Dog basic;
    basic.getBrain()->ideas[0] = "I want a bone";
    {
        Dog tmp = basic;
        tmp.getBrain()->ideas[0] = "I want a nap";
 
        std::cout << "basic : " << basic.getBrain()->ideas[0] << std::endl;
        std::cout << "tmp   : " << tmp.getBrain()->ideas[0] << std::endl;
        std::cout << "adresse basic : " << basic.getBrain() << std::endl;
        std::cout << "adresse tmp   : " << tmp.getBrain() << std::endl; 
    }
    basic.makeSound();
 
    std::cout << "\n=== Delete via Animal* ===" << std::endl;
    const Animal* d = new Dog();
    const Animal* c = new Cat();
    delete d;
    delete c;

    // std::cout << "\n=== Delete via WrongAnimal* (sans virtual) ===" << std::endl;
    // const WrongAnimal* wa = new WrongCat();
    // delete wa;
    //WrongAnimal destructor called   ← seulement le parent pas Wrong Cat
 
    return 0;
}
 