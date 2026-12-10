#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"


class Form: public Bureaucrat
{
    private:
    bool paper_sign;
    short _sign_grade;
    string _name;
    short _exec_grade;

    public:
    Form();
    Form(short, string, short);
    short get_sign_grade();
    bool get_paper_sign();
    string beSigned(Bureaucrat&);
};

ostream& operator<<(ostream &out, Form &obj);

#endif