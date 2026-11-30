#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# include <string>

class	ScalarConverter
{
	public:
		ScalarConverter();
		ScalarConverter(ScalarConverter const& src);
		~ScalarConverter();
		ScalarConverter& operator=(ScalarConverter const& rhs);

		static void	convert(std::string const& src);
};

#endif