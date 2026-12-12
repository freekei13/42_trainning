#include "Array.hpp"
#include <iostream>

int main()
{
    Array<char> a(5);
    std::cout << "a has a size of " << a.size() << std::endl;
    for (unsigned int i = 0; i < a.size(); i++)
    {
        a[i] = 'a' + i;
        std::cout << a[i] << std::endl;
    }
    try
    {
        std::cout << a[9] << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    Array<char> b(a);
    std::cout << "b has a size of " << b.size() << std::endl;
    for (unsigned int i = 0; i < b.size(); i++)
        std::cout << b[i] << std::endl;

    for (unsigned int i = 0; i < b.size(); i++)
    {
        b[i] = 'f' + i;
        std::cout << "a: " << a[i] << std::endl;
    }
    for (unsigned int i = 0; i < b.size(); i++)
        std::cout << "b: " << b[i] << std::endl;
    Array<char> c(9);
    std::cout << "c has a size of " << c.size() << std::endl;
    for (unsigned int i = 0; i < c.size(); i++)
    {
        c[i] = 'A' + i;
        std::cout << c[i] << std::endl;
    }

    c = a;
    std::cout << "c has a size of " << c.size() << std::endl;
    for (unsigned int i = 0; i < c.size(); i++)
        std::cout << c[i] << std::endl;
    return 0;
}