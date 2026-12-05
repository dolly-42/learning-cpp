#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP


#include <iostream>
#include <string>
#include <new>

class Zombie
{
    private:
    std::string name;

    public:
    Zombie();
    Zombie(std::string);
    void setting_name(std::string);
    void announce(void);
    ~Zombie();
};

Zombie* zombieHorde( int N, std::string name);

#endif