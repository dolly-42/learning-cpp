#include "Bureaucrat.hpp"
#include "Form.hpp"

Bureaucrat::Bureaucrat()
{}

Bureaucrat::Bureaucrat(string name , short grade)
{
    _name=name;
    try{
        if (grade < 1)
            throw GradeTooHighException("Execution Grade is too high");
        else if (grade > 150)
            throw GradeTooLowException("Execution Grade is too low");
        else
            _grade = grade;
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

short Bureaucrat::getGrade()
{
    return (_grade);
}

string Bureaucrat::getName()
{
    return (_name);
}

void Bureaucrat::incr_grade()
{
    try{
        if (_grade == 150)
            throw out_of_range("Error grade in the lowest");
        else
            _grade += 1;
    }
    catch(out_of_range &err){
        cerr << err.what() << endl;
    }
}

void Bureaucrat::decr_grade()
{
        try{
        if (_grade == 1)
            throw out_of_range("Error grade in the highest");
        else
            _grade -= 1;
    }
    catch(out_of_range &err){
        cerr << err.what() << endl;
    }
}

void Bureaucrat::sign_Form(Bureaucrat &obj)
{
    Form form{140,"work_paper",100};
    string err;


    err = form.beSigned(obj);
    if(form.get_paper_sign())
        cout << _name << "signed " << form.getName();
    else
        cout << _name << "couldn't sign " << form.getName() << "because " << err << endl;
}

GradeTooHighException::GradeTooHighException(string msg)
{
    _err_msg = msg;
}

string GradeTooHighException::what()
{
    return _err_msg;
}

GradeTooLowException::GradeTooLowException(string msg)
{
    _err_msg = msg;
}

string GradeTooLowException::what()
{
    return _err_msg;
}

ostream& operator<<(ostream &out, Bureaucrat &obj)
{
    out << obj.getName() << ", bureaucrat grade= " << obj.getGrade() << endl;
    return out;
}
