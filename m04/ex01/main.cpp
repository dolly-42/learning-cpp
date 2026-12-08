#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    Animal* j = new Dog("dog");
    Animal* i = new Cat("cat");

    j->makesound();
    i->makesound();
    delete j;
    delete i;
}