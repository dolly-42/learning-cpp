#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>
#include <iostream>
#include <new>

class Animal
{
    protected:
    std::string type;

    public:
    Animal();
    Animal(std::string);
    virtual void makesound();
    virtual ~Animal();

};

#endif