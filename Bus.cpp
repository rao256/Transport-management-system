#include "Bus.h"
Bus::Bus()
{

    WifiFacility = false;
}

Bus::Bus(int vid, string vn, int c, bool wf) : Vehicle(vid, vn, c)
{

    WifiFacility = wf;
}

void Bus::display()
{

    cout << endl;
    cout << GOLD << "\t\t __________________________________________________ " << endl;
    cout << "\t\t|                                                  |" << endl;
    cout << "\t\t|                    " << TEAPINK << "BUS DETAIL" << GOLD << "                    |" << endl;
    cout << "\t\t|__________________________________________________|" << RESET << endl;
    cout << SKYBLUE << "\t\t >> Bus ID          : " << RESET << vehicleId << endl;
    cout << SKYBLUE << "\t\t >> Bus Number      : " << RESET << vehicleNumber << endl;
    cout << SKYBLUE << "\t\t >> Capacity        : " << RESET << capacity << endl;
    cout << SKYBLUE << "\t\t >> Occupied Seats  : " << RESET << occupiedseats << endl;
}

Bus::~Bus() {}