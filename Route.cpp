#include "Route.h"
Route::Route()
{

    routeId = 0;
    startpoint = "";
    endpoint = "";
    distance = 0;
    vehicle = nullptr;
}

Route::Route(int rid, string sp, string ep, double d)
{

    routeId = rid;
    startpoint = sp;
    endpoint = ep;
    distance = d;
    vehicle = nullptr;
}

void Route::assignVehicle(Vehicle *v)
{

    vehicle = v;
}

Vehicle *Route::getVehicle()
{

    return vehicle;
}

int Route::getRouteId()
{

    return routeId;
}

void Route::display()
{

    cout << endl;
    cout << NAVIEBLUE << "\t\t __________________________________________________ " << endl;
    cout << "\t\t|                                                  |" << endl;
    cout << "\t\t|                   " << AQUA << "ROUTE DETAIL" << NAVIEBLUE << "                   |" << endl;
    cout << "\t\t|__________________________________________________|" << RESET << endl;
    cout << SKYBLUE << "\t\t >> Route ID        : " << RESET << routeId << endl;
    cout << SKYBLUE << "\t\t >> Start Point     : " << RESET << startpoint << endl;
    cout << SKYBLUE << "\t\t >> End Point       : " << RESET << endpoint << endl;
    cout << SKYBLUE << "\t\t >> Distance        : " << RESET << distance << " KM" << endl;
}

Route::~Route() {}