#include "Zombie.hpp"

    // constructor
    Zombie::Zombie(std::string value): name{value}
    {}

    void Zombie::announce(void)
    {
        std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
    }

    Zombie::~Zombie()
    {
        std::cout << "Destroying " << name << '\n';
    }