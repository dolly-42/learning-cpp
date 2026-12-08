#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name, unsigned int h, unsigned int e, unsigned int ad): ClapTrap(name,h,e,ad)
{
    std::cout << "ScavTrap constructor called\n";
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap deconstructor called\n";
}

void ScavTrap::attack(const std::string& target)
{
    std::cout << "Scav attack\n";
        if (Energy_points > 0 || Hit_points > 0)
    {
        takeDamage(1);
        std::cout << "ClapTrap " << _Name << " attacks" << target << " , causing " << Attack_damage << " points of damage!\n";
        Energy_points -= 1;
        Hit_points += 1;
    }
    else{
            std::cout << "ScavTrap CANNOT ATTACK YOU RUN OUT OF ENERGY\n";
    }
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap is now in Gate keeper mode.\n";
}
