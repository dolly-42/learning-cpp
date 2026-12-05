#include <string>
#include <iostream>

int main(void)
{
    std::string Brain = "HI THIS IS BRAIN";
    std::string *stringPTR = &Brain;
    std::string& stringREF = Brain;

    std::cout << "The address of Brain is= " << &Brain << '\n';
    std::cout << "The address of the value stored in stringPTR is= " << stringPTR << '\n';
    std::cout << "The address of stringREF value is= " << &stringREF << "\n\n";

    std::cout << "The value of Brain is= " << Brain << '\n';
    std::cout << "The value that stringPTR hold it's address= " << *stringPTR << '\n';
    std::cout << "The value refrenced object= " << stringREF << '\n';
}