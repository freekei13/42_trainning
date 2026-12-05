#ifndef SERIALIZER_HPP
# define SERIALIZER_HPP

# include "Data.hpp"

class   Serializer
{
    private:
        Serializer();
        Serializer(Serializer const& src);
        ~Serializer();
        Serializer& operator=(Serializer const& rhs);
    public:
        uintptr_t serialize(Data *ptr);
        Data*   deserialize(uintptr_t raw);
};

#endif