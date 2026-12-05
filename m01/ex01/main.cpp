#include "Zombie.hpp"


int main(void)
{
    int N;
    int i;
    Zombie *zombies;

    N = 3;
    zombies = zombieHorde(N, "The_Fast_horde");
    for (i=0; i<N; i++)
    {
        zombies[i].announce();
    }
    delete[] zombies;

    return (0);
}