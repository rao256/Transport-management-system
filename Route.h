#pragma once
#include <iostream>
#include "Vehicle.h"
#define ORANGE "\033[38;2;204;102;0m"
#define SKYBLUE "\033[38;2;135;206;235m"
#define GOLD "\033[38;2;204;204;0m"
#define GREEN "\033[38;2;0;153;0m"
#define NAVIEBLUE "\033[38;2;0;51;102m"
#define TEAPINK "\033[38;2;255;153;255m"
#define AQUA "\033[38;2;51;153;255m"
#define PARRORT "\033[38;2;0;255;0m"
#define RED "\033[38;2;255;0;0m"
#define RESET "\033[0m"

using namespace std;
class Route
{
private:
    int routeId;
    string startpoint;
    string endpoint;
    double distance;
    Vehicle *vehicle;

public:
    Route();

    Route(int rid, string sp, string ep, double d);

    void assignVehicle(Vehicle *v);

    Vehicle *getVehicle();

    int getRouteId();

    void display();

    ~Route();
};
