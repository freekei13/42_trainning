#include "Myclass.hpp"
#include "iter.hpp"

template <typename T>
void    print(T const& src)
{
    std::cout << src << std::endl;
}

void    printInt(int i)
{
    std::cout << i << std::endl;
}

void    increment(int& i)
{
    i += 1;
}

int main()
{
    std::string message[4] = {"Hi", "Hello", "Hola", "Salut"};
    char    c[4] = {'a', 'b', 'c', 'd'};
    int     i[4] = {13, 16, 29, 3};
    MyClass mc[4];
    
    std::cout << "Test iter on a string array: print<std::string> " << std::endl;
    iter(message, 4, print<std::string>);
    std::cout << "Test iter on a char array: print<char>, print<int>, printInt" << std::endl;
    iter(c, 4, print<char>);
    iter(c, 4, print<int>);
    iter(c, 4, printInt);
    std::cout << "Test iter on an int array: print<int>, printInt, print<char> " << std::endl;
    iter(i, 4, print<int>);
    iter(i, 4, printInt);
    iter(i, 4, print<char>);
    std::cout << "Test iter on a class array: print<MyClass> " << std::endl;
    iter(mc, 4, print<MyClass>);
    std::cout << "Test iter on an int array: increment" << std::endl;
    iter(i, 4, increment);
    iter(i, 4, print<int>);
}