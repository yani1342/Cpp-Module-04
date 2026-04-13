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
    std::cout << "=== Test from subject ===" << std::endl;
    const Animal* meta = new Animal();
    const Animal* j    = new Dog();
    const Animal* i    = new Cat();

    std::cout << j->getType() << std::endl;
    std::cout << i->getType() << std::endl;

    i->makeSound();
    j->makeSound();
    meta->makeSound();

    delete meta;
    delete j;
    delete i;

    std::cout << "\n=== Test copy ===" << std::endl;
    Dog d1;
    Dog d2(d1);
    Dog d3;
    d3 = d1;

    std::cout << "\n=== Test WrongAnimal (without virtual) ===" << std::endl;
    const WrongAnimal* wa  = new WrongAnimal();
    const WrongAnimal* wc  = new WrongCat();
    const WrongCat*    wc2 = new WrongCat();

    wa->makeSound();
    wc->makeSound();
    wc2->makeSound();

    delete wa;
    delete wc;
    delete wc2;

    return 0;
}
