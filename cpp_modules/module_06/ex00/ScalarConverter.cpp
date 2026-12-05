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
	double	d = std::strtod(src.c_str(), NULL);
	float	f = static_cast<float>(d);
	int		i = static_cast<int>(d);
	char	c = static_cast<char>(d);
	if (d < 0 || d > 127)
		std::cout << "char: impossible" << std::endl;
	else if (!std::isprint(c))
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: " << c << std::endl;
	if (d > std::numeric_limits<int>::max() || d < std::numeric_limits<int>::min())
		std::cout << "int: impossible" << std::endl;
	else
		std::cout << "int: " << i << std::endl;
	std::cout << "float: " << f << 'f' << std::endl;
	std::cout << "double: " << d << std::endl;
}

void	ScalarConverter::convert(std::string const& src)
{
	std::string specials[6] = { "+inf", "-inf", "nan", "+inff", "-inff", "nanf" };
	enum eType {SPECIAL, CHAR, DIGIT};
	int	srcType = -1;
	size_t pointFlag = 0;
	size_t signFlag = 0;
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
		
	if ((std::strchr(".+-", src[0]) || std::isdigit(src[0])))
	{
		if (src[0] == '.') 
		{
			signFlag = 1;
			pointFlag = 1;
		}
		else if (src[0] == '-' || src[0] == '+')
			signFlag = 1;
	}
	if (srcType == -1)
	{
		for (size_t i = signFlag; i < src.length(); i++)
		{
			if (pointFlag && !std::isdigit(src[i]))
			{
				if (src[i] != 'f' || !std::isdigit(src[i - 1]) || src[i + 1])
				{
					isValid = false;
					break ;
				}
			}
			else if (!pointFlag && !std::isdigit(src[i]))
			{
				if (src[i] != '.')
				{
					isValid = false;
					break;
				}
				pointFlag = 1;
				if (src[i + 1] == 'f' && !src[i + 2] && !signFlag)
					break ;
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
	case DIGIT:
		digitConvert(src);
		break;
	default:
		break;
	}

}