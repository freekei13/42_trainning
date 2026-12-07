#include "Myclass.hpp"
#include <iostream>
#include <ostream>

MyClass::MyClass() {}

MyClass::MyClass(MyClass const&) {}

MyClass::~MyClass() {}

MyClass& MyClass::operator=(MyClass const&)
{
    return *this;
}

std::ostream& operator<<(std::ostream& os, MyClass const&)
{
    os << "This is MyClass object.";
    return os;
}
