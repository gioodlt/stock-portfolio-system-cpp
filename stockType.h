#ifndef H_stockType
#define H_stockType

#include <iostream>
#include <string>
#include <iomanip>

class stockType
{
    friend std::ostream& operator<<(std::ostream&, const stockType&);
    friend std::istream& operator>>(std::istream&, stockType&);

public:
    void setStockInfo(const std::string& symbol, double openPrice, double closePrice,
        double highPrice, double lowPrice, double prevClose, int volume);

    void printStockInfo() const;
    double calculatePercentGainLoss() const;
    int getVolume() const;
    double getClosingPrice() const;

    // Overloaded relational operators
    bool operator==(const stockType&) const;
    bool operator!=(const stockType&) const;
    bool operator<=(const stockType&) const;
    bool operator<(const stockType&) const;
    bool operator>=(const stockType&) const;
    bool operator>(const stockType&) const;

    stockType();
    stockType(const std::string& symbol, double openPrice, double closePrice,
        double highPrice, double lowPrice, double prevClose, int volume);

private:
    std::string stockSymbol;
    double openingPrice;
    double closingPrice;
    double todayHigh;
    double todayLow;
    double previousClose;
    int volume;
};

#endif
