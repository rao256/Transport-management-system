#include "TransportPass.h"
#include "Student.h"

TransportPass::TransportPass()
{

    passId = 0;
    this->student = nullptr;
    route = nullptr;
    approved = false;
    rejected = false;
}

TransportPass::TransportPass(int id, Student *s, Route *r, double fee) : bill(id, fee)
{

    passId = id;
    student = s;
    route = r;
    approved = false;
    rejected = false;
}

void TransportPass::approve()
{

    approved = true;
    rejected = false;

    if (route->getVehicle() != nullptr)
    {

        if (route->getVehicle()->isAvailable())
        {

            route->getVehicle()->ReserveSeat();
        }
    }
}

void TransportPass::reject()
{
    approved = false;
    rejected = true;
}

bool TransportPass::isApproved()
{

    return approved;
}
bool TransportPass::isRejected()
{
    return rejected;
}

Route *TransportPass::getRoute()
{
    return route;
}

Bill &TransportPass::getBill()
{
    return bill;
}

void TransportPass::display()
{

    cout << endl;
    cout << GOLD << "\t\t __________________________________________________ " << endl;
    cout << "\t\t|                                                  |" << endl;
    cout << "\t\t|                  " << TEAPINK << "TRANSPORT PASS" << GOLD << "                  |" << endl;
    cout << "\t\t|__________________________________________________|" << RESET << endl;
    cout << SKYBLUE << "\t\t >> Pass ID         : " << RESET << passId << endl;
    cout << SKYBLUE << "\t\t >> Approval Status : " << RESET;

    if (approved)
    {

        cout << PARRORT << "Approved..." << RESET << endl;
    }
    else if (rejected)
    {
        cout << RED << "Rejected!" << RESET << endl;
    }
    else
    {

        cout << ORANGE << "Pending.!" << RESET << endl;
    }

    if (route != nullptr)
    {

        route->display();
    }

    bill.display();
}