#include <iostream>

#include "../include/processing.hpp"

using namespace std;

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        std::cerr << "File to calculate flight data not provided\n";
        return 1;
    }

    auto flights = processFile(argv[1]);

    testFuelCalculations(flights);

    return 0;
}
