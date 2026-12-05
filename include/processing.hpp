#include <vector>

#include "flightDataModels.hpp"

using namespace std;

double calculateTotalFuelNeeded(const FlightData &flight);

std::vector<FlightData> processFile(char *file);

void reportFuelStatus(std::vector<FlightData> flights);