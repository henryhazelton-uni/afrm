#include <string>

using namespace std;

struct FlightData
{
    string flight_id;
    int distance_nm;
    double fuel_burn_kg_per_nm;
    int taxi_out_fuel_kg;
    int taxi_in_fuel_kg;
    double fuel_loaded_kg;
    string expected_status;
};