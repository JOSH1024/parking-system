#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>
using namespace std;

enum vehicleType { CAR, TRUCK, MOTORCYCLE };

class Vehicle
{
protected:
    string licensePlate;
    vehicleType type;

public:
    Vehicle(string plate, vehicleType t)
        : licensePlate(plate), type(t) {}

    string getLicensenum()
    {
        return licensePlate;
    }

    vehicleType getType()
    {
        return type;
    }
};

class Car : public Vehicle
{
public:
    Car(string plate) : Vehicle(plate, CAR) {}
};

class Truck : public Vehicle
{
public:
    Truck(string plate) : Vehicle(plate, TRUCK) {}
};

class Motorcycle : public Vehicle
{
public:
    Motorcycle(string plate) : Vehicle(plate, MOTORCYCLE) {}
};

#endif
