#include "Zombie.hpp"

    //non-init constructor
    Zombie::Zombie() {};
    // constructor
    Zombie::Zombie(std::string value): name{value}
    {}

    void Zombie::setting_name(std::string value)
    {
        name = value;
    }
    void Zombie::announce(void)
    {
        std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
    }

    Zombie::~Zombie()
    {
        std::cout << "Destroying " << name << '\n';
    }