#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap
{
    protected:
        std::string _Name;
        unsigned int Hit_points = 10;
        unsigned int Energy_points =10;
        unsigned int Attack_damage = 0;
    public:
        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
        ClapTrap(std::string, unsigned int, unsigned int ,unsigned int);
        ~ClapTrap();
};

#endif