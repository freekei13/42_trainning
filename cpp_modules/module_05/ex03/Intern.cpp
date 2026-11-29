#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

static AForm*   createShrubberyForm(std::string const& target)
{
    return new ShrubberyCreationForm(target);
}

static AForm*   createRobotomyForm(std::string const& target)
{
    return new RobotomyRequestForm(target);
}

static AForm*   createPresidentialForm(std::string const& target)
{
    return new PresidentialPardonForm(target);
}

Intern::Intern() {}

Intern::Intern(Intern const& src) {(void)src;}

Intern::~Intern() {}

Intern& Intern::operator=(Intern const& rhs)
{
    (void)rhs;
    return *this;
}

AForm*  Intern::makeForm(std::string const& formName, std::string const& target)
{
    std::string form[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
    AForm*  (*formCreator[3])(std::string const& target) = {
        &createShrubberyForm,
        &createRobotomyForm,
        &createPresidentialForm
    };
    for (int i = 0; i < 3; i++)
    {
        if (formName == form[i])
        {
            std::cout << "Intern create " << form[i] << std::endl;
            return formCreator[i](target);
        }
    }
    throw   FormNotFoundException();
}

char const* Intern::FormNotFoundException::what() const throw()
{
    return "Form not found";
}