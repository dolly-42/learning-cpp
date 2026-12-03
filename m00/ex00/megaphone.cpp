#include <iostream>

int main(int argc, char **argv)
{
    int num_args;

    num_args = argc;
    char *word;
    if (num_args > 1)
    {
        for (int i=1; i < num_args; i++)
        {
            word = argv[i];
            char letter;
            int new_letter;
            for (int j=0; word[j]; j++)
            {
                letter = word[j];
                if (((int)letter >= 65 && (int)letter <= 90) || ((int)letter >= 97 && (int)letter <= 122))
                    if (letter >= 97 && letter <= 122)
                    {
                        new_letter = (int)letter;
                        new_letter -= 32;
                        std::cout << (char)new_letter;
                    }
                    else
                        std::cout << letter;
                else
                    std::cout << letter;
            }
        }
    }
    else
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
    std::cout << '\n';
    return 0;
}