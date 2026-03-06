#ifndef LEVELS_H
#define LEVELS_H

#include <vector>
#include "parkingspot.h"

class Level
{
private:
    vector<ParkingSpot> spots;

public:
    Level(int numCar, int numBike, int numTruck)
    {
        for (int i = 0; i < numCar; i++)
            spots.push_back(ParkingSpot(CAR));

        for (int i = 0; i < numBike; i++)
            spots.push_back(ParkingSpot(MOTORCYCLE));

        for (int i = 0; i < numTruck; i++)
            spots.push_back(ParkingSpot(TRUCK));
    }

    bool parkVehicle(Vehicle v)
    {
        for (int i = 0; i < spots.size(); i++)
        {
            if (spots[i].parkVehicle(v))
                return true;
        }
        return false;
    }

    bool removeVehicle(string license)
    {
        for (int i = 0; i < spots.size(); i++)
        {
            if (spots[i].removeVehicle(license))
                return true;
        }
        return false;
    }

    int getAvailableSpots()
    {
        int count = 0;
        for (int i = 0; i < spots.size(); i++)
        {
            if (spots[i].isAvailable())
                count++;
        }
        return count;
    }
};

#endif