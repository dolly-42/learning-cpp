#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{}

void ScalarConverter::convert(const char *value)
{
    int int_value = atoi(value);
    char char_value = 0;
    float float_value;
    double db_value;

    if((int_value >= 32 && int_value <= 126))
        char_value = static_cast<char>(int_value);
    float_value = static_cast<float>(int_value);
    db_value = static_cast<double>(int_value);

    if (char_value == 0)
        cout << "unprintable character";
    cout << char_value << " =char\n";
    cout << int_value << " =integer\n";
    cout << float_value << " =float\n";
    cout << db_value << " =double\n";
}