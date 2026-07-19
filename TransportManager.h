#pragma once
#include "Admin.h"
#include "Student.h"
#include "Vehicle.h"
#include "Route.h"
#include "TransportPass.h"
class TransportManager
{
private:
    Student *students[100];
    Admin *admins[10];
    Vehicle *vehicles[100];
    Route *routes[100];
    TransportPass *passes[100];

    int studentCount;
    int adminCount;
    int vehicleCount;
    int routeCount;
    int passCount;

public:
    TransportManager();

    void loadData();
    void registerStudent();

    Student *studentLogin(string email, string password);

    Admin *adminLogin(string email, string password);

    void addVehicle();
    void editVehicle();

    void removeVehicle();
    void viewVehicle();
    void addRoute();

    void viewRoutes();

    void assignVehicleToRoute();

    void applyTransport(Student *student);

    void cancelTransport(Student *student);

    void viewApplication();
    void approveApplication();
    void applyLateFines();

    void generateReports();
    void saveData();

    ~TransportManager();
};