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
	if (d < 0 || d > 127)
		std::cout << "char: impossible" << std::endl;
	char	c = static_cast<char>(d);
	if (!std::isprint(c))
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
	enum eType { UNKNOWN, SPECIAL, CHAR, DIGIT };
	int srcType = UNKNOWN;
	if (src.empty())
	{
		std::cerr << "Error: input is empty." << std::endl;
		return ;
	}
	for (int i = 0; i < 6; i++)
	{
		if (src == specials[i])
		{
			srcType = SPECIAL;
			break;
		}
	}
	if (src.size() == 1 && !std::isdigit(static_cast<unsigned char>(src[0])))
		srcType = CHAR;
	size_t i = 0;
	if (src[i] == '-' || src[i] == '+')
			i++;
	size_t digit = 0;
	while (std::isdigit(static_cast<unsigned char>(src[i])))
	{
		digit++;
		i++;
	}
	bool hasPoint = false;
	if (src[i] == '.')
	{
		hasPoint = true;
		i++;
		while (std::isdigit(static_cast<unsigned char>(src[i])))
		{
			digit++;
			i++;
		}
	}
	if (src[i] == 'f' && hasPoint)
		i++;
	if (i == src.length() && digit > 0)
		srcType = DIGIT;
		
	
	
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
		std::cerr << "Error: input: \"" << src <<"\" is invalid." << std::endl;
		break;
	}
}