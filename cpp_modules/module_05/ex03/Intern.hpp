#ifndef INTERN_HPP
# define INTERN_HPP
# include <string>

class   AForm;

class   Intern
{
    public:
        Intern();
        Intern(Intern const& src);
        ~Intern();
        Intern& operator=(Intern const& rhs);

        AForm*  makeForm(std::string const& formName, std::string const& target);

        class   FormNotFoundException: public std::exception
        {
            public:
                virtual char const* what() const throw();
        };
};

#endif