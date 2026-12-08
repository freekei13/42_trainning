#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <exception>

template <typename T>
class Array
{
    private:
        T*              _array;
        unsigned int    _size;
    public:
        Array(): _array(new T[0]()), _size(0) {}

        Array(Array const& src): 
            _array(new T[src._size]()),
            _size(src._size)
        {
            for (unsigned int i = 0; i < _size; i++)
                _array[i] = src._array[i];
        }

        ~Array() {delete[] _array;}

        Array& operator=(Array const& rhs)
        {
            if(this != &rhs)
            {
                T *newArray = new T[rhs._size]();
                for (unsigned int i = 0; i < rhs._size; i++)
                    newArray[i] = rhs._array[i];
                delete[] _array;
                _array = newArray;
                _size = rhs._size;
            }
            return *this;
        }

        Array(unsigned int n): _array(new T[n]()), _size(n) {}

        class   ArrayOutOfRangeException: public std::exception
        {
            public:
                virtual char const* what() const throw()
                {
                    return "Index is out of range.";
                }
        };

        T&  operator[](unsigned int index)
        {
            if (index >= _size)
                throw ArrayOutOfRangeException();
            return _array[index];
        }

        T const&    operator[](unsigned int index) const
        {
            if (index >= _size)
                throw ArrayOutOfRangeException();
            return _array[index];
        }

        unsigned int    size() const
        {
            return _size;
        }
};

#endif