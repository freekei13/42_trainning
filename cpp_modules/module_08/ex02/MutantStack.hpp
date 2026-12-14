#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

#include <stack>

template <typename T>
class   MutantStack: public std::stack<T>
{
    public:
        MutantStack();
        MutantStack(MutantStack const& src);
        ~MutantStack();
        MutantStack& operator=(MutantStack const& rhs);
};

# include "MutantStack.tpp"
#endif