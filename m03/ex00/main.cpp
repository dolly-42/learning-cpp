#include "ClapTrap.hpp"

int main()
{
    ClapTrap player1("Player1", 10,10,0);
    ClapTrap player2("Player2",10,10,0);

    player1.attack("player2");
    player2.attack("player1");

    player1.beRepaired(2);
    player2.beRepaired(6);
}