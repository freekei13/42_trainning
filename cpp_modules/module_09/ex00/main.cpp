#include "BitCoinExchange.hpp"
#include <cstring>
#include <cstdlib>

void    testZone()
{
    std::map<std::string, float> data;
    data["1990-03-13"] = 13;
    data["1992-03-16"] = 16;
    data["2018-04-29"] = 29;

    std::cout << "lower_bound: " << data.lower_bound("1991-03-11")->first << std::endl;
    std::cout << "upper_bound: " << data.upper_bound("1991-03-11")->first << std::endl;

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