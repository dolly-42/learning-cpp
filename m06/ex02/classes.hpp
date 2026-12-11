#ifndef CLASSES_HPP
#define CLASSES_HPP

#include <iostream>
#include <cstdint>
#include <new>
#include <ctime>
#include <cstdlib>
#include <string>
using namespace std;

class Base
{
    public:
    virtual ~Base();
};

class A: public Base
{
    private:
    int num;
    public:
    A(int);
};

class B: public Base
{
    private:
    int num;
    public:
    B(int);
};

class C: public Base
{
    private:
    int num;
    public:
    C(int);
};

#endif