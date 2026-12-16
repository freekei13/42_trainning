#include "BitCoinExchange.hpp"
#include <cstring>
#include <cstdlib>

void    testZone()
{
    std::string date("2013-10-31");
    long m = strtol(date.substr(5,7).c_str(), NULL, 10);
    long d = strtol(date.substr(8,10).c_str(), NULL, 10);
    long y = strtol(date.c_str(), NULL, 10);

    std::cout << "y: " << y << std::endl;
    std::cout << "d: " << d << std::endl;
    std::cout << "m: " << m << std::endl;

}

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cerr << "Error: No input." << std::endl;
        return 1;
    }
    if (!std::strcmp(av[1], "test"))
    {
        testZone();
        return 0;
    }
}