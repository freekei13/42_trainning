#include "Serializer.hpp"
#include <iostream>

int main()
{
    Data a;
    a.information = "This is information";
    uintptr_t raw = Serializer::serialize(&a);
    Data* ptr = Serializer::deserialize(raw);

    std::cout << "&a: " << &a << std::endl;
    std::cout << "a.information: " << a.information << std::endl;

    std::cout << "raw: " << raw << std::endl;
    std::cout << "&raw: " << &raw << std::endl;
    std::cout << "ptr: " << ptr << std::endl;
    std::cout << "ptr->information: " << ptr->information << std::endl;

    if (&a == ptr)
        std::cout << "&a and ptr have the same adress." << std::endl;
    return 0;
}