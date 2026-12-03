#include "headers.hpp"

class Contact   
{
    public:
    std::string first_name;
    std::string last_name;
    std::string nickname;
    std::string phone_number;
};

class PhoneBook
{
    private:
    int inpt_check(std::string value,std::string inpt_type)
    {
        if (inpt_type == "number")
        {
            for (int i=0; i<(int)value.size(); i++)
            {
                if ((int)value[i] >= 48 && (int)value[i] <= 57){
                    // empty
                }
                else
                    return (-1);
            }
            return (0);
        }
        else if (inpt_type == "nickname")
        {
            for (int i=0; i<(int)value.size(); i++)
            {
                if ((int)value[i] > 32 && (int)value[i] <= 126){
                    // empty
                }
                else
                    return (-1);
            }
            return (0);
        }
        else{
            for (int i=0; i<(int)value.size(); i++)
            {
                if (((int)value[i] >= 65 && (int)value[i] <= 90) || ((int)value[i] >= 97 && (int)value[i] <= 122)){
                    // empty
                }
                else
                    return (-1);
            }
            return (0);
        }
    }
    int indx = 0;
    Contact contacts[8];

    public:
    void ADD()
    {
        std::string inpt;
        std::cout << "Enter new contact infos\n";

        // First name
        std::cout << "First name: ";
        std::cin >> inpt;
        while (-1 == inpt_check(inpt, "name"))
        {
            std::cout << "Invalid format!\n";
            std::cout << "First name: ";
            std::cin >> inpt;
        }
        contacts[indx].first_name = inpt;

        // Last name
        std::cout << "Last name: ";
        std::cin >> inpt;
        while (-1 == inpt_check(inpt, "name"))
        {
            std::cout << "Invalid format!\n";
            std::cout << "Last name: ";
            std::cin >> inpt;
        }
        contacts[indx].last_name = inpt;

        // Nickname
        std::cout << "Nickname: ";
        std::cin >> inpt;
        while (-1 == inpt_check(inpt, "nickname"))
        {
            std::cout << "Invalid format!\n";
            std::cout << "nickname: ";
            std::cin >> inpt;
        }
        contacts[indx].nickname = inpt;

        //Phone number
        std::cout << "Phone number: ";
        std::cin >> inpt;
        while (-1 == inpt_check(inpt, "number"))
        {
            std::cout << "Invalid format!\n";
            std::cout << "Phone number: ";
            std::cin >> inpt;
        }
        contacts[indx].phone_number = inpt;

        if (indx < 7)
            indx += 1;
        else
            indx = 0;
        std::cout << "Contact added Successfully\n";
    }

    void SEARCH()
    {
        std::string text;

        //printing the headers
        std::cout << "|  index  ";
        std::cout << "|full name ";
        std::cout << "|last name ";
        std::cout << "|nick name |";
        std::cout << '\n';

        for (int i=0; i<indx; i++)
        {
            //Displaying indexes
            std::cout << "|   " << i << "     |";

            // Displaying the first names
            if (contacts[i].first_name.size() > 10)
            {
                text = contacts[i].first_name.substr(0,9) + '.';
                std::cout << std::setw(10) << text << '|';
            }
            else
                std::cout << std::setw(10) << contacts[i].first_name << '|';

            //Displaying Last names
            if (contacts[i].last_name.size() > 10)
            {
                text = contacts[i].last_name.substr(0,9) + '.';
                std::cout << std::setw(10) << text << '|';
            }
            else
                std::cout << std::setw(10) << contacts[i].last_name << '|';

            //Displaying Nicknames
            if (contacts[i].nickname.size() > 10)
            {
                text = contacts[i].nickname.substr(0,9) + '.';
                std::cout << std::setw(10) << text << '|';
            }
            else
                std::cout << std::setw(10) << contacts[i].nickname << '|';
            std::cout << '\n';
        }
    }

    void EXIT()
    {
        for (int i=0; i<indx; i++)
        {
            contacts[i].first_name.clear();
            contacts[i].last_name.clear();
            contacts[i].nickname.clear();
            contacts[i].phone_number.clear();
        }
        std::cout << "All contacts are deleted\nExit...\n";
    }

};

int main(void)
{
    std::string arg;
    PhoneBook phonebook;

    std::cout << "Enter one of the operations (ADD, SEARCH, EXIT)\n";

    std::cin >> arg;
    while (arg != "EXIT")
    {
        if (arg != "ADD" && arg != "SEARCH")
            std::cout << "Invalid, Valid options are (ADD, SEARCH, EXIT)\n";
        else
        {
            if(arg == "ADD")
                phonebook.ADD();
            else if (arg == "SEARCH")
                phonebook.SEARCH();
        }
        std::cin >> arg;
    }
    if (arg == "EXIT")
        phonebook.EXIT();
    return (0);
}