#include "ScalarConverter.hpp"

void	tester()
{
	char* end;
	std::cout << std::setprecision(1) << std::fixed;
	std::string src("99ds");
	std::cout << "src: " << src.c_str() << std::endl;
	float a = std::strtof(src.c_str(), &end);
	std::cout << "errno: " << errno << std::endl;
	std::cout << a << std::endl;
	std::cout << *end << std::endl;
	std::cout << *(end + 1) << std::endl;
	double b = std::strtod(src.c_str(), &end);
	std::cout << "errno: " << errno << std::endl;
	std::cout << b << std::endl;
	std::cout << *end << std::endl;
	long c = std::strtol(src.c_str(), &end, 10);
	std::cout << "errno: " << errno << std::endl;
	std::cout << c << std::endl;
	std::cout << *end << std::endl;
	float t = 42.f;
	std::cout << t << std::endl;

	double i = std::numeric_limits<double>::infinity();
	int i_i = static_cast<int>(i);
	char c_i = static_cast<char>(i);
	std::cout << i_i << std::endl;
	std::cout << c_i << std::endl;

	double x = std::strtod("-99999999999999999999999999999999999999999999999999999999999999999999999999999999999999999", &end);
	int y = static_cast<int>(x);
	std::cout << x << std::endl;
	std::cout << y << std::endl;

}

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << "Error: 1 input required." << std::endl;
		return 0;
	}
	if (std::strcmp(av[1], "test") == 0)
		tester();
	else
		ScalarConverter::convert(av[1]);
	return 0;
}