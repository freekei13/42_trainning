#include "Span.hpp"
#include <iostream>

void    tryAddNumber(Span& obj, int n)
{
    try {obj.addNumber(n);}
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
}

bool tryShortestSpan(Span& obj, int& resault)
{
    try 
    {
        resault = obj.shortestSpan();
        return true;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
        return false;
    }
}

bool tryLongestSpan(Span& obj, int& resault)
{
    try 
    {
        resault = obj.longestSpan();
        return true;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
        return false;
    }
}

int main()
{
    Span a;
    int resault = 0;
    if (tryLongestSpan(a, resault))
        std::cout << "longest span is " << resault << std::endl;
    if (tryShortestSpan(a, resault))
        std::cout << "shortest span is " << resault << std::endl;
    tryAddNumber(a, 2);

    Span b(3);
    tryAddNumber(b, 13);
    tryAddNumber(b, 3);
    tryAddNumber(b, 1990);
    tryAddNumber(b, 0231);
    
    if (tryLongestSpan(b, resault))
        std::cout << "longest span is " << resault << std::endl;
    if (tryShortestSpan(b, resault))
        std::cout << "shortest span is " << resault << std::endl;

    return 0;
}