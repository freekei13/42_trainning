#include <iostream>
#include <limits>
#include <cmath>

int	main()
{
	double max = std::numeric_limits<double>::max();
	double inf = -std::numeric_limits<double>::infinity();

	std::cout << "max: " << max << std::endl;
	std::cout << "inf: " << inf << std::endl;

	if (max < inf)
		std::cout << "max is smaller than inf" << std::endl;

	float maxf = std::numeric_limits<float>::max();
	float inff = std::numeric_limits<float>::infinity();

	std::cout << "maxf: " << maxf << std::endl;
	std::cout << "inff: " << inff << std::endl;
	

}