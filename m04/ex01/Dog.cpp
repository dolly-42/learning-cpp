#include "Dog.hpp"

Dog::Dog(std::string name): Animal::Animal(name) 
{
    brain = new Brain;
}

Dog::~Dog()
{
    delete(brain);
}

void Dog::makesound()
{
    std::cout << "Dog sound\n";
}