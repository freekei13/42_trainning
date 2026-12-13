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

int tryShortestSpan(Span& obj)
{
    int shortestSpan = 0;
    try {shortestSpan = obj.shortestSpan();}
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    return shortestSpan;
}

int tryLongestSpan(Span& obj)
{
    int longestSpan = 0;
    try {longestSpan = obj.longestSpan();}
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    return longestSpan;
}

int main()
{
    Span a;
    
    std::cout << "longest span is " << tryLongestSpan(a) << std::endl;
    std::cout << "shortest span is " << tryShortestSpan(a) << std::endl;

    Span b(3);
    tryAddNumber(b, 13);
    tryAddNumber(b, 3);
    tryAddNumber(b, 1990);
    tryAddNumber(b, 0231);
    std::cout << "Span b:";
    for (size_t i = 0; i < b.getSpans().size(); i++)
        std::cout << ' ' << b.getSpans()[i];
    std::cout << std::endl;
    std::cout << "longest span is " << tryLongestSpan(b) << std::endl;
    std::cout << "shortest span is " << tryShortestSpan(b) << std::endl;
    return 0;
}