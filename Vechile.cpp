
#include "Vehicle.h"

Vehicle::Vehicle()
{

    vehicleId = 0;
    vehicleNumber = " ";
    capacity = 0;
    occupiedseats = 0;
}

Vehicle::Vehicle(int vid, string vn, int c)
{

    vehicleId = vid;
    vehicleNumber = vn;
    capacity = c;
    occupiedseats = 0;
}

Vehicle::Vehicle(const Vehicle &ccp)
{

    vehicleId = ccp.vehicleId;
    vehicleNumber = ccp.vehicleNumber;
    capacity = ccp.capacity;
    occupiedseats = ccp.occupiedseats;
}

Vehicle &Vehicle::operator=(const Vehicle &ccp)
{

    if (this != &ccp)
    {

        vehicleId = ccp.vehicleId;
        vehicleNumber = ccp.vehicleNumber;
        capacity = ccp.capacity;
        occupiedseats = ccp.occupiedseats;
    }

    return *this;
}

bool Vehicle::isAvailable()
{

    return occupiedseats < capacity;
}

void Vehicle::ReserveSeat()
{

    if (isAvailable())
    {

        occupiedseats++;
    }
    else
    {

        cout << RED << "\t\t [!] Vehicle Full.." << RESET << endl;
    }
}

void Vehicle::removeSeat()
{

    if (occupiedseats > 0)
    {

        occupiedseats--;
    }
}

int Vehicle::getid()
{

    return vehicleId;
}

void Vehicle::updateDetails(string newNumber, int newCapacity)
{
    vehicleNumber = newNumber;
    capacity = newCapacity;
}

Vehicle::~Vehicle() {}