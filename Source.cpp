#include <iostream>
#include <fstream>
#include <iomanip>
#include "stockType.h"

void printHeader()
{
    std::cout << "********** First Investor's Heaven **********\n";
    std::cout << "********** Financial Report **********\n\n";
    std::cout << "| Stock Symbol | Open    | Today Close | High    | Low    | Previous Close | Percent Gain | Volume   |\n";
    std::cout << "|--------------|---------|-------------|---------|--------|----------------|--------------|----------|\n";
}

int main()
{
    // Create array of stocks with provided data
    stockType stocks[5] = {
        stockType("ABC", 123.45, 130.95, 132.00, 125.00, 120.50, 10000),
        stockType("MSET", 120.00, 140.00, 145.00, 140.00, 115.00, 30920),
        stockType("AOLK", 80.00, 75.00, 82.00, 74.00, 83.00, 5000),
        stockType("CSCO", 100.00, 102.00, 105.00, 98.00, 101.00, 25000),
        stockType("IBD", 68.00, 71.00, 72.00, 67.00, 75.00, 15000)
    };

    // Print report header
    printHeader();

    // Print each stock's information
    for (int i = 0; i < 5; i++) {
        stocks[i].printStockInfo();
    }

    // Calculate and print closing assets
    double closingAssets = 0.0;
    for (int i = 0; i < 5; i++) {
        closingAssets += stocks[i].getClosingPrice() * stocks[i].getVolume();
    }

    std::cout << "\nClosing Assets: $" << std::fixed << std::setprecision(2) << closingAssets << std::endl;

    return 0;
}