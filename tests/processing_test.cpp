#include <gtest/gtest.h>

#include "processing.hpp"

TEST(CalculateTotalFuelNeeded, IncludesTripFuelTaxiFuelAndReserve)
{
    const FlightData flight{"S001", 200, 4.5, 120, 80, 1300.0, "sufficient"};

    EXPECT_DOUBLE_EQ(calculateTotalFuelNeeded(flight), 1155.0);
}

TEST(CalculateTotalFuelNeeded, S002)
{
    const FlightData flight{"S002", 300, 4.0, 100, 80, 1440.0, "insufficient"};

    EXPECT_DOUBLE_EQ(calculateTotalFuelNeeded(flight), 1449.0);
}

TEST(CalculateTotalFuelNeeded, S003)
{
    const FlightData flight{"S003", 110, 5.0, 90, 70, 750.0, "sufficient"};

    EXPECT_DOUBLE_EQ(calculateTotalFuelNeeded(flight), 745.5);
}

TEST(CalculateTotalFuelNeeded, S004)
{
    const FlightData flight{"S004", 400, 5.0, 150, 100, 2300.0, "insufficient"};

    EXPECT_DOUBLE_EQ(calculateTotalFuelNeeded(flight), 2362.5);
}

TEST(CalculateTotalFuelNeeded, S005)
{
    const FlightData flight{"S005", 100, 4.0, 80, 70, 600.0, "sufficient"};

    EXPECT_DOUBLE_EQ(calculateTotalFuelNeeded(flight), 577.5);
}

TEST(CalculateTotalFuelNeeded, S006)
{
    const FlightData flight{"S006", 200, 4.0, 110, 80, 1000.0, "insufficient"};

    EXPECT_DOUBLE_EQ(calculateTotalFuelNeeded(flight), 1039.5);
}

TEST(CalculateTotalFuelNeeded, S007)
{
    const FlightData flight{"S007", 75, 4.0, 70, 60, 500.0, "sufficient"};

    EXPECT_DOUBLE_EQ(calculateTotalFuelNeeded(flight), 451.5);
}

TEST(CalculateTotalFuelNeeded, S008)
{
    const FlightData flight{"S008", 320, 5.0, 140, 90, 1921.5, "sufficient"};

    EXPECT_DOUBLE_EQ(calculateTotalFuelNeeded(flight), 1921.5);
}

TEST(CalculateTotalFuelNeeded, IncludesTaxiFuelAndReserveAtZeroDistance)
{
    const FlightData flight{"", 0, 4.5, 80, 20, 0.0, ""};

    EXPECT_DOUBLE_EQ(calculateTotalFuelNeeded(flight), 105.0);
}