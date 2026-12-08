#include "ScavTrap.hpp"

int main()
{
    ClapTrap clap("Clappy", 10, 10,0);

    ScavTrap scav("Scavvy",100,50,20);

    clap.attack("Enemy");
    scav.attack("Enemy");

    scav.guardGate();
}