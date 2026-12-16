#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

#include <map>
#include <string>
#include <iostream>
#include <fstream>


class   BitCoinExchange
{
    private:
        std::map<std::string, double> _data;
        static bool isDate(std::string const& date);
    public:
        BitCoinExchange();
        BitCoinExchange(BitCoinExchange const& obj);
        ~BitCoinExchange();
        BitCoinExchange&    operator=(BitCoinExchange const& rhs);
        float   exchange(std::string const& filePath);
        
        static std::map<std::string, double>  _dataInit(std::string const& filePath);
};

#endif