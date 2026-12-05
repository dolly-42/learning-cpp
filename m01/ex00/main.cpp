#include "Zombie.hpp"


int main(void)
{
    Zombie *zombie;

    zombie = newZombie("Zombie number1");
    randomChump("Zombie number2");
    delete(zombie);

    return (0);
}