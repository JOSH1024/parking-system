#ifndef PARKINGSPOT_H
#define PARKINGSPOT_H

#include "vehicle.h"

class ParkingSpot
{
private:
    vehicleType spotType;
    bool occupied;
    string parkedVehicleNumber;

public:
    ParkingSpot(vehicleType type)
        : spotType(type), occupied(false), parkedVehicleNumber("") {}

    bool isAvailable()
    {
        return !occupied;
    }

    bool parkVehicle(Vehicle v)
    {
        if (!occupied && v.getType() == spotType)
        {
            occupied = true;
            parkedVehicleNumber = v.getLicensenum();
            return true;
        }
        return false;
    }

    bool removeVehicle(string license)
    {
        if (occupied && parkedVehicleNumber == license)
        {
            occupied = false;
            parkedVehicleNumber = "";
            return true;
        }
        return false;
    }
};

#endif