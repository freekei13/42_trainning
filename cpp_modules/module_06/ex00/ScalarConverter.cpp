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
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	float f = 0;
	double d = 0;
	if (std::strchr("+-", src[0]))
	{
		if (src[0] == '+')
		{
			d = std::numeric_limits<double>::infinity();
			f = static_cast<float>(d);
		}
		else
		{
			d = -std::numeric_limits<double>::infinity();
			f = static_cast<float>(d);
		}
	}
	else
	{
		d = std::strtod(src.c_str(), NULL);
		f = static_cast<float>(d);
	}
	std::cout << "float: " << f << 'f' << std::endl;
	std::cout << "double: " << d << std::endl;
}

void	ScalarConverter::charConvert(std::string const& src)
{
	char c = src[0];
	int	i = static_cast<int>(c);
	float f = static_cast<float>(c);
	double d = static_cast<double>(c);
	if (i < 0 || i > 127)
		std::cout << "char: impossible" << std::endl;
	else if (!std::isprint(c))
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: " << c << std::endl;
	std::cout << "int: " << i << std::endl;
	std::cout << "float: " << f << 'f' << std::endl;
	std::cout << "double: " << d << std::endl;
}

void	ScalarConverter::digitConvert(std::string const& src)
{
	(void)src;
}

void	ScalarConverter::convert(std::string const& src)
{
	std::string specials[6] = { "+inf", "-inf", "nan", "+inff", "-inff", "nanf" };
	enum eType {SPECIAL, CHAR, DIGIT};
	int	srcType = -1;
	size_t pointFlag = 0;
	bool isValid = true;
	for (int i = 0; i < 6; i++)
	{
		if (src == specials[i])
		{
			srcType = SPECIAL;
			break;
		}
	}

	if (src.size() == 1 && !std::isdigit(src[0]))
		srcType = CHAR;

	if (srcType == -1)
	{
		if (std::strchr(".+-", src[0]) || std::isdigit(src[0]))
		{
			if (src[0] == '.')
				pointFlag = 1;
		}
		for (size_t i = pointFlag; i < src.length(); i++)
		{
			if (!std::isdigit(src[i]))
			{
				if (src[i] == '.' && pointFlag == 0 && std::isdigit(src[i - 1]))
					pointFlag = 1;
				else if (src[i] == 'f')
				{
					if (src[i - 1] == '.' && !std::isdigit(src[i - 2]) && src[i + 1])
					{
						isValid = false;
						break ;
					}
				}
			}
		}
		if (isValid)
			srcType = DIGIT;
		if (srcType == -1)
		{
			std::cerr << "Error: \"" << src << "\" is not a valid input." << std::endl;
			return ;
		}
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
	
	default:
		break;
	}

}