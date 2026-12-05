#include "ScalarConverter.hpp"

void	tester()
{
	double d = 42.5;
	float f = static_cast<float>(d);
	int i = static_cast<int>(d);
	char c = static_cast<char>(d);

	std::cout << "d: " << d << std::endl;
	std::cout << "f: " << f << std::endl;
	std::cout << "i: " << i << std::endl;
	std::cout << "c: " << c << std::endl;

	std::cout << std::numeric_limits<float>::min() << std::endl;
	std::cout << -std::numeric_limits<float>::min() << std::endl;

	std::cout << std::numeric_limits<float>::max() << std::endl;
	std::cout << -std::numeric_limits<float>::max() << std::endl;

	std::cout << std::numeric_limits<int>::min() << std::endl;
	std::cout << -std::numeric_limits<int>::min() << std::endl;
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