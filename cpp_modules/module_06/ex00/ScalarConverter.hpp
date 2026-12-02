#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP
# include <iostream>
# include <string>
# include <cstdlib>
# include <cstring>
# include <iomanip>
# include <limits>
# include <cerrno>

class	ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter(ScalarConverter const& src);
		~ScalarConverter();
		ScalarConverter& operator=(ScalarConverter const& rhs);

		static void	specialConvert(std::string const& src);
		static void charConvert(std::string const& src);
		static void digitConvert(std::string const& src);
	public:
		static void	convert(std::string const& src);
};

#endif