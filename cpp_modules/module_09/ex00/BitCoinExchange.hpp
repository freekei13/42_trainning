#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

#include <map>
#include <string>
#include <iostream>
#include <fstream>


class   BitCoinExchange
{
    private:
        std::map<std::string, float> _data;
        static bool isDate(std::string const& date);
    public:
        BitCoinExchange();
        BitCoinExchange(BitCoinExchange const& obj);
        ~BitCoinExchange();
        BitCoinExchange&    operator=(BitCoinExchange const& rhs);
        void    exchange(std::string const& filePath, std::string const& sep);
        
        static bool  dataInit(std::string const& filePath, std::map<std::string, float>& data, std::string const& sep);
};

#endif