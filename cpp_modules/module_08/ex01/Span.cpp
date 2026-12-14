#include "Span.hpp"
#include <algorithm>

Span::Span(): _size(0) {}

Span::Span(Span const& src): _size(src._size), _spans(src._spans) {}

Span::~Span() {}

Span&   Span::operator=(Span const& rhs)
{
    if (this != &rhs)
    {
        _size = rhs._size;
        _spans = rhs._spans;
    }
    return *this;
}

Span::Span(unsigned int size): _size(size) {}

void    Span::addNumber(int n)
{
    if (_spans.size() == _size)
        throw FullSpanException();
    _spans.push_back(n);
}

int Span::shortestSpan() const
{
    if (_spans.size() < 2)
        throw NotFoundSpanException();
    std::vector<int> sorted = _spans;
    std::sort(sorted.begin(), sorted.end());
    long long shortest = std::numeric_limits<long long>::max();
    std::vector<int>::iterator n1 = sorted.begin();
    std::vector<int>::iterator n2 = sorted.begin() + 1;
    while (n2 != sorted.end())
    {
        long long res = static_cast<long long>(*n2++) - static_cast<long long>(*n1++);
        if (res < shortest)
            shortest = res;
    }
    if (shortest > std::numeric_limits<int>::max())
        throw RangeOverFlowException();
    return static_cast<int>(shortest);
}

int Span::longestSpan() const
{
    if (_spans.size() < 2)
        throw NotFoundSpanException();
    long long max = *std::max_element(_spans.begin(), _spans.end());
    long long min = *std::min_element(_spans.begin(), _spans.end());
    long long res = max - min;
    if (res > std::numeric_limits<int>::max())
        throw RangeOverFlowException();
    return static_cast<int>(res);
}

void    Span::printSpans(std::string const& name)
{
    std::vector<int>::iterator iter = _spans.begin();
    std::cout << name << ":";
    while (iter != _spans.end())
        std::cout << ' ' << *iter++;
    std::cout << std::endl;
}

char const* Span::NotFoundSpanException::what() const throw()
{
    return "span not found";
}

char const* Span::FullSpanException::what() const throw()
{
    return "not enough space";
}

char const* Span::RangeOverFlowException::what() const throw()
{
    return "span range overflow";
}