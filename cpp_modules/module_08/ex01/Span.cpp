#include "Span.hpp"
#include <limits>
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

int Span::shortestSpan()
{
    if (_spans.size() < 2)
        throw NotFoundSpanException();
    return *std::min_element(_spans.begin(), _spans.end());
}

int Span::longestSpan()
{
    if (_spans.size() < 2)
        throw NotFoundSpanException();
    return *std::max_element(_spans.begin(), _spans.end());
}

std::vector<int> const& Span::getSpans() const
{
    return _spans;
}

char const* Span::NotFoundSpanException::what() const throw()
{
    return "span not found";
}

char const* Span::FullSpanException::what() const throw()
{
    return "span is full";
}