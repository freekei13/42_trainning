#include "BitCoinExchange.hpp"

BitCoinExchange::BitCoinExchange() {}

BitCoinExchange::BitCoinExchange(BitCoinExchange const& obj): _data(obj._data) {}

BitCoinExchange::~BitCoinExchange() {}

BitCoinExchange& BitCoinExchange::operator=(BitCoinExchange const& rhs)
{
    if (this != &rhs)
        _data = rhs._data;
    return *this;
}