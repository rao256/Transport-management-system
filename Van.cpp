#include "Van.h"

Van::Van()
{

    airConditioned = false;
}

Van::Van(int vid, string vn, int c, bool ac) : Vehicle(vid, vn, c)
{

    airConditioned = ac;
}

void Van::display()
{

    cout << endl;
    cout << GOLD << "\t\t __________________________________________________ " << endl;
    cout << "\t\t|                                                  |" << endl;
    cout << "\t\t|                    " << TEAPINK << "VAN DETAIL" << GOLD << "                    |" << endl;
    cout << "\t\t|__________________________________________________|" << RESET << endl;
    cout << SKYBLUE << "\t\t >> Van ID          : " << RESET << vehicleId << endl;
    cout << SKYBLUE << "\t\t >> Van Number      : " << RESET << vehicleNumber << endl;
    cout << SKYBLUE << "\t\t >> Capacity        : " << RESET << capacity << endl;
    cout << SKYBLUE << "\t\t >> Occupied Seats  : " << RESET << occupiedseats << endl;
}

Van::~Van()
{
}