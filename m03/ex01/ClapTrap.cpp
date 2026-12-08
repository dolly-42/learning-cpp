#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name, unsigned int h,unsigned int e,unsigned int ad)
{
    std::cout << "construcor called\n";
    _Name = name;
    Hit_points = h;
    Energy_points = e;
    Attack_damage = ad;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap Deconstrucor called\n";
}

void ClapTrap::attack(const std::string& target)
{
    if (Energy_points > 0 || Hit_points > 0)
    {
        takeDamage(1);
        std::cout << "ClapTrap " << _Name << " attacks" << target << " , causing " << Attack_damage << " points of damage!\n";
        Energy_points -= 1;
        Hit_points += 1;
    }
    else{
            std::cout << "YOU CAN'T ATTACK YOU RUN OUT OF ENERGY\n";
    }
}

void ClapTrap::takeDamage(unsigned int amount)
{

    std::cout << "Damage is=" << amount << '\n';
    Attack_damage += amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    std::cout << "repaired=" << amount << '\n';
    Hit_points += amount;
    Energy_points -=1;
}
