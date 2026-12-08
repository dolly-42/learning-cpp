#include "Cat.hpp"


Cat::Cat(std::string name): Animal::Animal(name) 
{
    brain = new Brain;
}

Cat::~Cat()
{
    delete(brain);
}

void Cat::makesound()
{
    std::cout << "Cat sound\n";
}