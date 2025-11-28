#pragma once

#include <string>
#include "Bureaucrat.hpp"
#include <exception>
#include <iostream>

class Bureaucrat;

class AForm{
    private :
        const std::string _name;
        bool            _signed;
        const int       _gradeToSign;
        const int       _gradeToExecute;
    public :
        AForm();
        AForm(const std::string& name, int gradeToSign, int gradeToExecute);
        AForm(const AForm &copy);
        AForm &operator=(const AForm &target);
        ~AForm();

        class GradeTooHighException : public std::exception{
            const char* what() const throw(){
                return "Grade too high";
            }
        };
        class GradeTooLowException : public std::exception {
            const char* what() const throw(){
                return "Grade too low";
            }
        };

        const   std::string& getName()const;
        bool    getSigned() const ;
        int     getGradeToSign() const ;
        int     getGradeToExecute() const;

        bool    beSigned(Bureaucrat &Bureaucrat);
        void    Signature(const Bureaucrat& bureaucrat);

    };

    std::ostream&   operator<<(std::ostream& os, const AForm& AForm);