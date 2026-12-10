#ifndef BUREAUCRAT
#define BUREAUCRAT

#include <iostream>
#include <string>
#include <exception>
using namespace std;


class Bureaucrat: public exception
{
    private:
    string _name;
    short _grade;

    public:
    Bureaucrat();
    Bureaucrat(string, short);
    string getName();
    short getGrade();
    void incr_grade();
    void decr_grade();
    void sign_Form(Bureaucrat&);
};

class GradeTooHighException: public Bureaucrat
{
    private:
    string _err_msg;
    public:
    GradeTooHighException(string msg);
    string what();
};

class GradeTooLowException: public Bureaucrat
{
    private:
    string _err_msg;
    public:
    GradeTooLowException(string msg);
    string what();
};

ostream &operator<<(ostream &out, Bureaucrat &obj);

#endif