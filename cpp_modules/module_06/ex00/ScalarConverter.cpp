#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(ScalarConverter const& src) {(void) src;}

ScalarConverter::~ScalarConverter() {}

ScalarConverter& ScalarConverter::operator=(ScalarConverter const& rhs)
{
	(void)rhs;
	return *this;
}

void	ScalarConverter::convert(std::string const& src)
{

}