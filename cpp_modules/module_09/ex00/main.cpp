#include "BitCoinExchange.hpp"
#include <cstring>
#include <cstdlib>

void    testZone()
{
    std::map<std::string, float> _data;
    std::ifstream in("data.csv");
    std::string line;
    if (in.is_open())
    {
        while (std::getline(in, line))
        {
            size_t comma = line.find(',');
            std::string date(line.substr(0, comma));
            float rate(strtof(line.substr(comma + 1, line.size()).c_str(), NULL));
            _data[date] = rate;
        }
        in.close();
    }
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