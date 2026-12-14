#include "Span.hpp"
#include <cstdlib>
#include <ctime>
#include <deque>
#include <list>

void    tryAddNumber(Span& obj, int n)
{
    try {obj.addNumber(n);}
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
}

template <typename InputIterator>
void    tryAddNumbers(Span& obj, InputIterator first, InputIterator last)
{
    try {obj.addNumbers(first, last);}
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
    std::srand(time(NULL));
    std::cout << "Subject main: " << std::endl;
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
    std::cout << std::endl;

    std::cout <<  "My own tests: " << std::endl;
    Span a;
    a.printSpans("Span a");
    int resault = 0;
    if (tryLongestSpan(a, resault))
        std::cout << "longest span is " << resault << std::endl;
    if (tryShortestSpan(a, resault))
        std::cout << "shortest span is " << resault << std::endl;
    tryAddNumber(a, 2);
    std::cout << std::endl;

    Span b(3);
    tryAddNumber(b, 13);
    tryAddNumber(b, 3);
    tryAddNumber(b, 1990);
    tryAddNumber(b, 0231);
    b.printSpans("Span b");
    if (tryLongestSpan(b, resault))
        std::cout << "longest span is " << resault << std::endl;
    if (tryShortestSpan(b, resault))
        std::cout << "shortest span is " << resault << std::endl;
    std::cout << std::endl;

    Span c(2);
    tryAddNumber(c, std::numeric_limits<int>::max());
    tryAddNumber(c, std::numeric_limits<int>::min());
    c.printSpans("Span c");
    if (tryShortestSpan(c, resault))
        std::cout << "shortestSpan is " << resault << std::endl;
    if (tryLongestSpan(c, resault))
        std::cout << "longestSpan is " << resault << std::endl;
    std::cout << std::endl;

    unsigned int dSize = 500;
    Span d(dSize);
    for (size_t i = 0; i < dSize; i++)
        tryAddNumber(d, std::rand());
    d.printSpans("Span d");
    if (tryShortestSpan(d, resault))
        std::cout << "shortestSpan is " << resault << std::endl;
    if (tryLongestSpan(d, resault))
        std::cout << "longestSpan is " << resault << std::endl;
    std::cout << std::endl;

    Span e(30);
    unsigned int vecSize = 5;
    std::vector<int> intVec;
    for (size_t i = 0; i < vecSize; i++)
        intVec.push_back(3);
    tryAddNumbers(e, intVec.begin(), intVec.end());
    e.printSpans("Span e");
    if (tryShortestSpan(e, resault))
        std::cout << "shortestSpan is " << resault << std::endl;
    if (tryLongestSpan(e, resault))
        std::cout << "longestSpan is " << resault << std::endl;
    
    std::deque<int> intDeq;
    unsigned int deqSize = 10;
    for (size_t i = 0; i < deqSize; i++)
        intDeq.push_back(1);
    std::list<int> intList;
    unsigned int listSize = 15;
    for (size_t i = 0; i < listSize; i++)
        intList.push_back(5);
    tryAddNumbers(e, intDeq.begin(), intDeq.end());
    e.printSpans("Span e");
    tryAddNumbers(e, intList.begin(), intList.end());
    e.printSpans("Span e");
    if (tryShortestSpan(e, resault))
        std::cout << "shortestSpan is " << resault << std::endl;
    if (tryLongestSpan(e, resault))
        std::cout << "longestSpan is " << resault << std::endl;
    
    return 0;
}