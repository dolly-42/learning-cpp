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
    Animal(std::string);
    virtual ~Animal();
    virtual void makesound();
};

class Dog: public Animal
{
    public:
    Dog(std::string);
    ~Dog();
    void makesound() override;
};

class Cat: public Animal
{
    public:
    Cat(std::string);
    ~Cat();
    void makesound() override;
};

#endif