#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <ctime>
#include <cstdlib>
#include <iomanip>

int	main()
{
	srand(time(NULL));
	Bureaucrat jim("Jim", 130);
	std::cout << jim << std::endl;
	Bureaucrat pat("Pat", 1);
	std::cout << pat << std::endl;
	std::cout << '*' << std::setfill('-') << std::setw(40) << '*' << std::endl;

	AForm* a = new ShrubberyCreationForm("home");
	std::cout << *a << std::endl;
	std::cout << std::endl;

	AForm* b = new RobotomyRequestForm("dog");
	std::cout << *b << std::endl;
	std::cout << std::endl;

	AForm* c = new PresidentialPardonForm("Wife");
	std::cout << *c << std::endl;
	std::cout << '*' << std::setfill('-') << std::setw(40) << '*' << std::endl;

	jim.signForm(*a);
	std::cout << *a << std::endl;
	std::cout << std::endl;

	jim.signForm(*b);
	std::cout << *b << std::endl;
	std::cout << std::endl;

	jim.signForm(*c);
	std::cout << *c << std::endl;
	std::cout << std::endl;

	jim.executeForm(*a);
	jim.executeForm(*b);
	jim.executeForm(*c);
	std::cout << std::endl;

	pat.signForm(*b);
	std::cout << *b << std::endl;
	std::cout << std::endl;

	pat.signForm(*c);
	std::cout << *c << std::endl;
	std::cout << std::endl;

	pat.executeForm(*b);
	pat.executeForm(*c);
	std::cout << std::endl;

	jim.executeForm(*b);
	jim.executeForm(*c);

	delete a;
	delete b;
	delete c;

	return 0;
}