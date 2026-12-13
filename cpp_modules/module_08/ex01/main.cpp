#include "Span.hpp"
#include <iostream>

int main()
{
    Span a;
    try
    {
        std::cout << "longest span is " << a.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    try
    {
        a.addNumber(13);
        a.addNumber(2);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    Span b(3);
    try
    {
        b.addNumber(53);
        b.addNumber(4);
        b.addNumber(62);
        b.addNumber(32);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    std::cout << "Span b:";
    for (size_t i = 0; i < b.getSpans().size(); i++)
        std::cout << ' ' << b.getSpans()[i];
    std::cout << std::endl;
    
    try
    {
        std::cout << "longest span is " << b.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
}