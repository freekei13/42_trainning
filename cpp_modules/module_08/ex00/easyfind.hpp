#ifndef EASYFIND_HPP
# define EASYFIND_HPP
# include <exception>
# include <algorithm>
# include <iostream>



class   NotFoundException: public std::exception
{
    public:
        virtual char const* what() const throw()
        {
            return "not found";
        }
};

template <typename T>
typename T::iterator    easyfind(T& container, int nb)
{
    typename T::iterator found = std::find(container.begin(), container.end(), nb);
    if (found == container.end())
        throw NotFoundException();
    return found;
}

#endif