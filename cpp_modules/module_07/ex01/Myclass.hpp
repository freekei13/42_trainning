#ifndef MYCLASS_HPP
# define MYCLASS_HPP

#include <iostream>
#include <ostream>

class   MyClass
{
    public:
        MyClass();
        MyClass(MyClass const& obj);
        ~MyClass();
        MyClass& operator=(MyClass const& rhs);
};

std::ostream&   operator<<(std::ostream &os, MyClass const& obj);

#endif