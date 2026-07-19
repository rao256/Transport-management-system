#pragma once
#include "Route.h"
#include "Bill.h"

class Student;

class TransportPass
{
private:
    int passId;
    Student *student;
    Route *route;
    bool approved;
    bool rejected;
    Bill bill;

public:
    TransportPass();
    TransportPass(int id, Student *s, Route *r, double fee);
    void approve();
    void reject();
    bool isApproved();
    bool isRejected();
    Route *getRoute();
    Bill &getBill();
    void display();
};