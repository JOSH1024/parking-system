#ifndef PARKINGLOT_H
#define PARKINGLOT_H

#include <iostream>
#include <vector>
#include <unordered_set>
#include "levels.h"
using namespace std;

class ParkingLot
{
private:
    vector<Level> levels;
    unordered_set<string> parkedVehicles;

public:
    void addLevel(Level l)
    {
        levels.push_back(l);
    }

    bool parkVehicle(Vehicle v)
    {
        string license = v.getLicensenum();
        if (parkedVehicles.count(license) )
        {
            cout << "Vehicle with license plate: "
                 << license << " is already parked." << endl;
            return false;
        }
        for (int i = 0; i < levels.size(); i++)
        {
            if (levels[i].parkVehicle(v))
            {
                parkedVehicles.insert(license);
                return true;
            }
        }

        cout << "No available spot for vehicle with license plate: "
             << v.getLicensenum() << endl;

        return false;
    }

    bool removeVehicle(string license)
    {
        for (int i = 0; i < levels.size(); i++)
        {
            if (levels[i].removeVehicle(license))
            {   parkedVehicles.erase(license);
                return true;
            }
        }

        cout << "Vehicle with license plate: "
             << license << " not found." << endl;

        return false;
    }

    void showAvailability()
    {
        for (int i = 0; i < levels.size(); i++)
        {
            cout << "Level " << i + 1
                 << " Available Spots: "
                 << levels[i].getAvailableSpots()
                 << endl;
        }
    }
};

#endif