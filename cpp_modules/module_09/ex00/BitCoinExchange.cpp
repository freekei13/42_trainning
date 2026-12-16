#include "BitCoinExchange.hpp"

BitCoinExchange::BitCoinExchange() 
{
    
}

BitCoinExchange::BitCoinExchange(BitCoinExchange const& obj): _data(obj._data) {}

BitCoinExchange::~BitCoinExchange() {}

BitCoinExchange& BitCoinExchange::operator=(BitCoinExchange const& rhs)
{
    if (this != &rhs)
        _data = rhs._data;
    return *this;
}

std::map<std::string, double>&  BitCoinExchange::_dataInit()
{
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
    else
        std::cerr << "Error: Failed to init data" << std::endl;
}

float   BitCoinExchange::exchange(std::string const& filePath)
{
    (void)filePath;
    return 0.0f;
}