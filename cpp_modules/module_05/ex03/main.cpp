#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include <ctime>
#include <cstdlib>
#include <iomanip>

int	main()
{
	srand(time(NULL));
	
	Intern a;
	Bureaucrat rin("Rin", 5);
	AForm* form;

	try
	{
		form = a.makeForm("Recruitment form", "dev");
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	try
	{
		form = a.makeForm("shrubbery creation", "home");
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
	rin.signForm(*form);
	return 0;
}