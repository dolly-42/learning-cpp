#include "Animal.hpp"

Animal::Animal(std::string name)
{
    type = name;
}

Animal::~Animal(){

}

void Animal::makesound()
{
    std::cout << "Animal sound\n";
}

Cat::Cat(std::string name): Animal::Animal(name) 
{}

Cat::~Cat()
{}

void Cat::makesound()
{
    std::cout << "Cat sound\n";
}

Dog::Dog(std::string name): Animal::Animal(name) 
{}

Dog::~Dog()
{}

void Dog::makesound()
{
    std::cout << "Dog sound\n";
}