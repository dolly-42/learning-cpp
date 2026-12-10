#include "Form.hpp"

Form::Form()
{}

Form::Form(short s_grade, string name, short e_grade): Bureaucrat(name,e_grade)
{
    paper_sign = false;
    try{
        if (s_grade < 1)
            throw GradeTooHighException("Singing Grade is too high");
        else if (s_grade > 150)
            throw GradeTooLowException(" Singing Grade is too low");
        else
            _sign_grade = s_grade;
    }
    catch(GradeTooHighException &e)
    {
        cerr << e.what() << endl;
    }
    catch(GradeTooLowException &e)
    {
        cerr << e.what() << endl;
    }
}

short Form::get_sign_grade()
{
    return (_sign_grade);
}

string Form::beSigned(Bureaucrat &obj)
{
    short gr;
    string err = "";
    try{
        gr = obj.getGrade();
        if (gr < 1)
            throw GradeTooHighException("Execution Grade is too high");
        else if (gr > 150)
            throw GradeTooLowException("Execution Grade is too low");
        else
        {
            paper_sign = true;
            return err;
        }
    }
    catch(GradeTooHighException &e)
    {
        cerr << e.what() << endl;
        err = e.what();
        return err;
    }
    catch(GradeTooLowException &e)
    {
        cerr << e.what() << endl;
        err = e.what();
        return err;
    }

}

bool Form::get_paper_sign()
{
    return paper_sign;
}

ostream& operator<<(ostream &out, Form &obj)
{
    out << obj.getName() << ", Form signing grade= " << obj.getGrade() << "Form status= " << obj.get_paper_sign() << "Form execution grade= " << obj.getGrade() << endl;
    return out;
}