#include "Bureaucrat.hpp"

int main()
{
    Bureaucrat obj("obj1", 145);
    cout << obj;

    Bureaucrat obj2("obj2", 155);
    cout << obj2;

    Bureaucrat obj3("obj3", 1);
    cout << obj3;

    Bureaucrat obj4("obj4", 0);
    cout << obj4;

    obj3.decr_grade();
}
