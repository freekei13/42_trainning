#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>
# include <exception>
# include <limits>
# include <iostream>
# include <string>

class   Span
{
    private:
        unsigned int _size;
        std::vector<int>    _spans;
    public:
        Span();
        Span(Span const& src);
        ~Span();
        Span&   operator=(Span const& rhs);

        Span(unsigned int size);
        void    addNumber(int n);
        template <typename InputIterator>
        void    addNumbers(InputIterator first, InputIterator last);
        int shortestSpan() const;
        int longestSpan() const;
        void printSpans(std::string const& name);

    class   FullSpanException: public std::exception
    {
        public:
            virtual char const* what() const throw();
    };

    class   NotFoundSpanException: public std::exception
    {
        public:
            virtual char const* what() const throw();
    };

    class   RangeOverFlowException: public std::exception
    {
        public:
            virtual char const* what() const throw();
    };
};

template <typename InputIterator>
void    Span::addNumbers(InputIterator first, InputIterator last)
{
    unsigned int toAddSize = static_cast<unsigned int>(std::distance(first, last));
    unsigned int spaceLeft = _size - static_cast<unsigned int>(_spans.size());
    if (spaceLeft < toAddSize)
        throw   FullSpanException();
    _spans.insert(_spans.end(), first, last);
};

#endif