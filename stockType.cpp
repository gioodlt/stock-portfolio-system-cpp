#include "stockType.h"
#include <iomanip>
#include <cmath>

void stockType::setStockInfo(const std::string& symbol, double openPrice, double closePrice,
    double highPrice, double lowPrice, double prevClose, int vol)
{
    stockSymbol = symbol;
    openingPrice = openPrice;
    closingPrice = closePrice;
    todayHigh = highPrice;
    todayLow = lowPrice;
    previousClose = prevClose;
    volume = vol;
}

void stockType::printStockInfo() const
{
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "| " << std::setw(10) << stockSymbol << " | "
        << std::setw(8) << openingPrice << " | "
        << std::setw(12) << closingPrice << " | "
        << std::setw(8) << todayHigh << " | "
        << std::setw(7) << todayLow << " | "
        << std::setw(14) << previousClose << " | "
        << std::setw(10) << calculatePercentGainLoss() << "% | "
        << std::setw(9) << volume << " |" << std::endl;
}

double stockType::calculatePercentGainLoss() const
{
    return ((closingPrice - previousClose) / previousClose) * 100;
}

int stockType::getVolume() const { return volume; }
double stockType::getClosingPrice() const { return closingPrice; }

bool stockType::operator==(const stockType& other) const { return (stockSymbol == other.stockSymbol); }
bool stockType::operator!=(const stockType& other) const { return (stockSymbol != other.stockSymbol); }
bool stockType::operator<=(const stockType& other) const { return (stockSymbol <= other.stockSymbol); }
bool stockType::operator<(const stockType& other) const { return (stockSymbol < other.stockSymbol); }
bool stockType::operator>=(const stockType& other) const { return (stockSymbol >= other.stockSymbol); }
bool stockType::operator>(const stockType& other) const { return (stockSymbol > other.stockSymbol); }

stockType::stockType()
{
    stockSymbol = "";
    openingPrice = 0.0;
    closingPrice = 0.0;
    todayHigh = 0.0;
    todayLow = 0.0;
    previousClose = 0.0;
    volume = 0;
}

stockType::stockType(const std::string& symbol, double openPrice, double closePrice,
    double highPrice, double lowPrice, double prevClose, int vol)
{
    setStockInfo(symbol, openPrice, closePrice, highPrice, lowPrice, prevClose, vol);
}

std::ostream& operator<<(std::ostream& os, const stockType& stock)
{
    os << std::fixed << std::setprecision(2);
    os << stock.stockSymbol << " "
        << stock.openingPrice << " "
        << stock.closingPrice << " "
        << stock.todayHigh << " "
        << stock.todayLow << " "
        << stock.previousClose << " "
        << stock.volume;
    return os;
}

std::istream& operator>>(std::istream& is, stockType& stock)
{
    is >> stock.stockSymbol
        >> stock.openingPrice
        >> stock.closingPrice
        >> stock.todayHigh
        >> stock.todayLow
        >> stock.previousClose
        >> stock.volume;
    return is;
}