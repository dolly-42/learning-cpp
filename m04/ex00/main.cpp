#include "Animal.hpp"

int main()
{
    Animal* meta = new Animal("animal");
    Animal* j = new Dog("dog_name");
    Animal* i = new Cat("cat_name");

    i->makesound();
    j->makesound();
    meta->makesound();

    delete(meta);
    delete(j);
    delete(i);
}