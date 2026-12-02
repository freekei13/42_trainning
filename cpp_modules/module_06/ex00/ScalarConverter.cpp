#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(ScalarConverter const& src) {(void) src;}

ScalarConverter::~ScalarConverter() {}

ScalarConverter& ScalarConverter::operator=(ScalarConverter const& rhs)
{
	(void)rhs;
	return *this;
}

void	ScalarConverter::specialConvert(std::string const& src)
{
	float f = 0;
	double d = 0;
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	if (src[0] == '-' || src[0] == '+')
	{
		if (std::strcmp(src.c_str() + 1, "inf") == 0)
		{
			if (src[0] == '+')
				d = std::numeric_limits<double>::infinity();
			else
				d = -std::numeric_limits<double>::infinity();
			f = static_cast<float>(d);
		}
		else
		{
			if(src[0] == '+')
				f = std::numeric_limits<float>::infinity();
			else
				f = -std::numeric_limits<float>::infinity();
			d = static_cast<double>(f);
		}
	}
	else
	{
		if(std::strcmp(src.c_str(), "nan") == 0)
		{
			d = std::strtod(src.c_str(), NULL);
			f = static_cast<float>(d);
		}
		else
		{
			f = std::strtof(src.c_str(), NULL);
			d = static_cast<double>(f);
		}
	}
	std::cout << "float: " << f << 'f' << std::endl;
	std::cout << "double: " << d << std::endl;
}

void	ScalarConverter::charConvert(std::string const& src)
{
	char c = static_cast<char>(src[0]);

	if (std::isprint(c))
		std::cout << "char: " << c << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;
	std::cout << "int: " << static_cast<int>(c) << std::endl;
	std::cout << "float: " << static_cast<float>(c) << 'f' << std::endl;
	std::cout << "double: " << static_cast<double>(c) << std::endl;
}

void	ScalarConverter::digitConvert(std::string const& src)
{
	double d = std::strtod(src.c_str(), NULL);
	int i = 0;
	if (d > std::numeric_limits<int>::max() || d < std::numeric_limits<int>::min())
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: " << static_cast<float>(d) << 'f' << std::endl;
		std::cout << "double: " << d << std::endl;
	}
	else
	{
		i = static_cast<int>(d);
		if (i > 127 || i < 0)
			std::cout << "char: impossible" << std::endl;
		else if(!std::isprint(i))
			std::cout << "char: Non displayable" << std::endl;
		else
			std::cout << "char: " << static_cast<char>(d) << std::endl;
		std::cout << "int: " << i << std::endl;
		std::cout << "float: " << static_cast<float>(d) << 'f' << std::endl;
		std::cout << "double: " << static_cast<double>(d) << std::endl;
	}
}

void	ScalarConverter::convert(std::string const& src)
{
	std::string specials[6] = { "+inf", "-inf", "nan", "+inff", "-inff", "nanf" };
	enum type { SPECIAL, CHAR, INT, FLOAT, DOUBLE };
	int srcType = -1;
	char* end;
	for (int i = 0; i < 6; i++)
	{
		if (src == specials[i])
		{
			srcType = SPECIAL;
			break ;
		}
	}
	if (src.size() == 1 && !std::isdigit(src[0]))
		srcType = CHAR;
	else if (srcType == -1)
	{
		if(std::strtol(src.c_str(), &end, 10) && *end == '.')
		{
			if (std::strtof(src.c_str(), &end) && *end == 'f' && *(end + 1) == 0)
				srcType = FLOAT;
			else if (std::strtod(src.c_str(), &end) && *end == 0)
				srcType = DOUBLE;
		}
		else if (std::strtol(src.c_str(), &end, 10) && *end == 0)
			srcType = INT;
	}
	if (srcType == -1)
	{
		std::cerr << "Error: input invalid." << std::endl;
		return ;
	}

	std::cout << std::setprecision(1) << std::fixed;
	switch (srcType)
	{
	case SPECIAL:
		specialConvert(src);
		break;
	case CHAR:
		charConvert(src);
		break;
	case INT:
		digitConvert(src);
		break;
	case FLOAT:
		digitConvert(src);
		break;
	case DOUBLE:
		digitConvert(src);
		break;
	default:
		break;
	}
}