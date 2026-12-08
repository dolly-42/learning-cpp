#include "Animal.hpp"

Animal::Animal()
{}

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