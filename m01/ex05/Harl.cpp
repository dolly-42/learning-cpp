#include "Harl.hpp"

void Harl::debug(void)
{
    std::cout << "I love having extra bacon\n";
}

void Harl::info(void)
{
    std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!\n";
}

void Harl::warning(void)
{
    std::cout << "I think I deserve to have some extra bacon for free.\n";
}

void Harl::error(void)
{
    std::cout << "This is unacceptable! I want to speak to the manager now.\n";
}

void Harl::complain(std::string level)
{
    void (Harl::*dbg)(void) = &Harl::debug;
    void (Harl::*inf)(void) = &Harl::info;
    void (Harl::*wrn)(void) = &Harl::warning;
    void (Harl::*err)(void) = &Harl::error;

    if(level == "DEBUG")
        (this->*dbg)();
    else if (level == "INFO")
         (this->*inf)();
    else if (level == "WARNING")
         (this->*wrn)();
    else if (level == "ERROR")
         (this->*err)();
    else
        std::cerr << "Invalid complain\n";
}