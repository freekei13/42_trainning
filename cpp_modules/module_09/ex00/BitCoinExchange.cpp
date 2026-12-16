#include "BitCoinExchange.hpp"
#include <cctype>
#include <cstdlib>

BitCoinExchange::BitCoinExchange() {}

BitCoinExchange::BitCoinExchange(BitCoinExchange const& obj): _data(obj._data) {}

BitCoinExchange::~BitCoinExchange() {}

BitCoinExchange& BitCoinExchange::operator=(BitCoinExchange const& rhs)
{
    if (this != &rhs)
        _data = rhs._data;
    return *this;
}

//4 et 7 = -
//31 = 1 3 5 7 8 10 12
//30 = 4 6 9 11
//28/29 = 2
//28 jours, ou 29 si l'année est bissextile (divisible par 4, sauf par 100, sauf si divisible par 400)
bool    BitCoinExchange::isDate(std::string const& date)
{
    if (date.size() != 10)
        return false;
    for (size_t i = 0; i < date.size(); i++)
    {
        if ((i == 4 || i == 7) && date[i] != '-')
            return false;
        if (!std::isdigit(date[i]))
            return false;
    }
    long m = strtol(date.substr(5,7).c_str(), NULL, 10);
    long d = strtol(date.substr(8,10).c_str(), NULL, 10);
    long y = strtol(date.c_str(), NULL, 10);
    if ( m > 12 || m == 0)
        return false;
    switch (m)
    {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        if (d > 31)
            return false;
        break;
    case 4: case 6: case 9: case 11:
        if (d > 30)
            return false;
        break;
    case 2:
        if (y % 4 == 0 && y % 100 == 0 && y % 400 == 0)
        {
            if (d > 29)
                return false;
        }
        else
        {
            if (d > 28)
                return false;
        }
    default:
        break;
    }
    return true;
}

bool    BitCoinExchange::dataInit(std::string const& filePath, std::map<std::string, float>& data, std::string const& sep)
{
    std::ifstream in(filePath.c_str());
    std::string line;
    size_t sepSize = sep.size();
    if (in.is_open())
    {
        while (std::getline(in, line))
        {
            size_t pos = line.find(sep);
            if (pos != std::string::npos)
            {
                std::string date(line.substr(0, pos));
                float rate(strtof(line.substr(pos + sepSize, line.size()).c_str(), NULL));
                if (isDate(date) && rate >= 0 && rate < 1000)
                    data[date] = rate;
            }
        }
        return true;
    }
    return false;
}

void   BitCoinExchange::exchange(std::string const& filePath, std::string const& sep)
{
    std::ifstream in(filePath.c_str());
    std::string line;
    size_t sepSize = sep.size();
    if (in.is_open())
    {
        while (std::getline(in, line))
        {
            size_t pos = line.find(sep);
            if (pos != std::string::npos)
            {
                std::string date(line.substr(0, pos));
                float val(strtof(line.substr(pos + sepSize, line.size()).c_str(), NULL));
                if (!isDate(date))
                    std::cerr << "Error: " << date << ": Bad input" << std::endl;
                else if (val < 0)
                    std::cerr << "Error: value is not a positive number" << std::endl;
                else if (val > 1000)
                    std::cerr << "Error: value is too large" << std::endl;
                else
                {
                    
                }
            }
            else
            {

            }
        }
    }
    else
        std::cerr << "Error: Failed to open file" << std::endl;
}