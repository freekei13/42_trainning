#include "Array.hpp"
#include <iostream>

int main()
{
    Array<char> a(5);
    for (unsigned int i = 0; i < a.size(); i++)
        std::cout << a[i] << std::endl;
    return 0;
}