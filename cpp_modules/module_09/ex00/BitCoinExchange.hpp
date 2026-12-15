#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

#include <map>
#include <string>

class   BitCoinExchange
{
    private:
        std::map<std::string, float> _data;
    public:
        BitCoinExchange();
        BitCoinExchange(BitCoinExchange const& obj);
        ~BitCoinExchange();
        BitCoinExchange&    operator=(BitCoinExchange const& rhs);

        void    addData(std::string const& date, float);
        float   exchange(std::string const& date, unsigned int n);
};

#endif