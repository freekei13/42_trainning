#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>
# include <exception>
# include <limits>
# include <iostream>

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
        int shortestSpan();
        int longestSpan();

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

#endif