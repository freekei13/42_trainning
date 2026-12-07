#ifndef ARRAY_HPP
# define ARRAY_HPP

template <typename T>
class Array
{
    private:
        T* _array;
    public:
        Array();
        Array(Array const& src);
        ~Array();
        Array& operator=(Array const& rhs);
}
#endif