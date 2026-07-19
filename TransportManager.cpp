#include <iostream>
#include <fstream>
#include <sstream>
#include "TransportManager.h"
#include "Bus.h"
#include "Van.h"
TransportManager::TransportManager()
{

    studentCount = 0;
    adminCount = 0;
    vehicleCount = 0;
    routeCount = 0;
    passCount = 0;

    admins[adminCount++] = new Admin(1, "Admin", "admin@gmail.com", "123");

    loadData();
}

void TransportManager::loadData()
{
    ifstream file("users.txt");
    if (file.is_open())
    {
        string line;
        while (getline(file, line))
        {
            if (line.empty())
                continue;
            stringstream ss(line);
            string id_str, name, email, pw, dept, sem_str;

            if (getline(ss, id_str, '|') &&
                getline(ss, name, '|') &&
                getline(ss, email, '|') &&
                getline(ss, pw, '|') &&
                getline(ss, dept, '|') &&
                getline(ss, sem_str, '|'))
            {
                if (studentCount < 100)
                {
                    students[studentCount++] = new Student(stoi(id_str), name, email, pw, dept, stoi(sem_str));
                }
            }
        }
        file.close();
    }
}
void TransportManager::registerStudent()
{

    int id;
    string name;
    string email;
    string password;
    string dept;
    int semester;

    cout << endl;

    cout << ORANGE << "\t\t >> Enter Student ID         : " << RESET;
    while (!(cin >> id) || id <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid ID! Enter a positive numerical ID: " << RESET;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << ORANGE << "\t\t >> Enter Student Name       : " << RESET;
    while (true)
    {
        getline(cin, name);
        bool isValid = !name.empty();
        for (char c : name)
        {
            if (!isalpha(c) && c != ' ')
            {
                isValid = false;
                break;
            }
        }
        if (isValid)
            break;
        cout << RED << "\t\t [!] Invalid Name! Use alphabets and spaces only: " << RESET;
    }

    cout << ORANGE << "\t\t >> Enter Student Email      : " << RESET;
    while (true)
    {
        getline(cin, email);
        size_t at_pos = email.find('@');
        size_t dot_pos = email.find('.', at_pos);
        if (!email.empty() && at_pos != string::npos && dot_pos != string::npos && dot_pos > at_pos + 1)
        {
            break;
        }
        cout << RED << "\t\t [!] Invalid Email Format! (e.g., name@email.com): " << RESET;
    }

    cout << ORANGE << "\t\t >> Enter Student Password   : " << RESET;
    while (true)
    {
        getline(cin, password);
        if (password.length() >= 4)
        {
            break;
        }
        cout << RED << "\t\t [!] Password too short! Enter at least 4 characters: " << RESET;
    }

    cout << ORANGE << "\t\t >> Enter Student Department : " << RESET;
    while (true)
    {
        getline(cin, dept);
        bool isValid = !dept.empty();
        for (char c : dept)
        {
            if (!isalnum(c) && c != ' ' && c != '-')
            {
                isValid = false;
                break;
            }
        }
        if (isValid)
            break;
        cout << RED << "\t\t [!] Invalid Department! Use alphanumeric, spaces, or hyphens: " << RESET;
    }

    cout << ORANGE << "\t\t >> Enter Student Semester   : " << RESET;
    while (!(cin >> semester) || semester < 1 || semester > 12)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid Semester! Enter a valid range (1-12): " << RESET;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << endl;

    if (studentCount < 100)
    {
        students[studentCount++] = new Student(id, name, email, password, dept, semester);
        cout << endl;
        cout << PARRORT << "\t\t Student Registered Successfully..." << RESET << endl;
    }
    else
    {
        cout << RED << "\t\t [!] Registration Limit Reached Matrix Full!" << RESET << endl;
    }
}

Student *TransportManager::studentLogin(string email, string password)
{

    for (int i = 0; i < studentCount; i++)
    {

        if (students[i]->login(email, password))
        {

            return students[i];
        }
    }

    return nullptr;
}

Admin *TransportManager::adminLogin(string email, string password)
{

    for (int i = 0; i < adminCount; i++)
    {

        if (admins[i]->login(email, password))
        {

            return admins[i];
        }
    }

    return nullptr;
}

void TransportManager::addVehicle()
{

    int choice;
    cout << endl;
    cout << NAVIEBLUE << "\t\t __________________________________________________ " << endl;
    cout << "\t\t|                                                  |" << endl;
    cout << "\t\t|                     " << AQUA << "VEHICLES" << NAVIEBLUE << "                     |" << endl;
    cout << "\t\t|__________________________________________________|" << RESET << endl;
    cout << endl;
    cout << GOLD << "\t\t >> [1] " << RESET << "Bus " << endl;
    cout << GOLD << "\t\t >> [2] " << RESET << "Van " << endl;
    cout << ORANGE << "\t\t >> Enter Choice             : " << RESET;
    while (!(cin >> choice) || choice < 1 || choice > 2)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid Choice! Enter 1 for Bus or 2 for Van: " << RESET;
    }

    int id;
    string number;
    int capacity;
    cout << endl;
    cout << ORANGE << "\t\t >> Enter Vehicle ID         : " << RESET;
    while (!(cin >> id) || id <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid ID! Enter a positive numerical ID: " << RESET;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << ORANGE << "\t\t >> Enter Vehicle Number     : " << RESET;
    while (true)
    {
        getline(cin, number);
        bool isValid = !number.empty();
        for (char c : number)
        {
            if (!isalnum(c) && c != ' ' && c != '-' && c != '/')
            {
                isValid = false;
                break;
            }
        }
        if (isValid)
            break;
        cout << RED << "\t\t [!] Invalid Vehicle Number! Use alphanumeric, spaces, hyphens or slashes: " << RESET;
    }

    cout << ORANGE << "\t\t >> Enter the Capacity       : " << RESET;
    while (!(cin >> capacity) || capacity <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid Capacity! Enter a positive capacity value: " << RESET;
    }

    if (vehicleCount < 100)
    {
        if (choice == 1)
        {
            vehicles[vehicleCount++] = new Bus(id, number, capacity, true);
        }
        else
        {
            vehicles[vehicleCount++] = new Van(id, number, capacity, true);
        }
        cout << endl;
        cout << PARRORT << "\t\t [+] Vehicle Added Successfully......" << RESET << endl;
    }
}

void TransportManager::editVehicle()
{
    int id;
    cout << ORANGE << "\t\t >> Enter Vehicle ID to Edit : " << RESET;
    while (!(cin >> id) || id <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid ID! Enter a positive numerical ID: " << RESET;
    }
    bool found = false;

    for (int i = 0; i < vehicleCount; i++)
    {
        if (vehicles[i]->getid() == id)
        {
            string newNumber;
            int newCapacity;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << ORANGE << "\t\t >> Enter New Vehicle Number : " << RESET;
            while (true)
            {
                getline(cin, newNumber);
                bool isValid = !newNumber.empty();
                for (char c : newNumber)
                {
                    if (!isalnum(c) && c != ' ' && c != '-' && c != '/')
                    {
                        isValid = false;
                        break;
                    }
                }
                if (isValid)
                    break;
                cout << RED << "\t\t [!] Invalid Vehicle Number! Use alphanumeric, spaces, hyphens or slashes: " << RESET;
            }

            cout << ORANGE << "\t\t >> Enter New Capacity       : " << RESET;
            while (!(cin >> newCapacity) || newCapacity <= 0)
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << RED << "\t\t [!] Invalid Capacity! Enter a positive capacity value: " << RESET;
            }

            vehicles[i]->updateDetails(newNumber, newCapacity);
            cout << PARRORT << "\t\t [+] Vehicle Updated Successfully!" << RESET << endl;
            found = true;
            break;
        }
    }
    if (!found)
        cout << RED << "\t\t [-] Vehicle ID not found." << RESET << endl;
}

void TransportManager::removeVehicle()
{
    int id;
    cout << ORANGE << "\t\t >> Enter Vehicle ID to Remove: " << RESET;
    while (!(cin >> id) || id <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid ID! Enter a positive numerical ID: " << RESET;
    }
    bool found = false;

    for (int i = 0; i < vehicleCount; i++)
    {
        if (vehicles[i]->getid() == id)
        {
            delete vehicles[i];
            for (int j = i; j < vehicleCount - 1; j++)
            {
                vehicles[j] = vehicles[j + 1];
            }
            vehicleCount--;
            cout << PARRORT << "\t\tVehicle Removed Successfully!" << RESET << endl;
            found = true;
            break;
        }
    }
    if (!found)
        cout << RED << "\t\t  Vehicle ID not found." << RESET << endl;
}

void TransportManager::viewVehicle()
{

    for (int i = 0; i < vehicleCount; i++)
    {

        vehicles[i]->display();
    }
}
void TransportManager::addRoute()
{

    int id;
    string start;
    string end;
    double distance;

    cout << ORANGE << "\t\t >> Enter Route ID           : " << RESET;
    while (!(cin >> id) || id <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid ID! Enter a positive numerical ID: " << RESET;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << ORANGE << "\t\t >> Enter Start Point        : " << RESET;
    while (true)
    {
        getline(cin, start);
        bool isValid = !start.empty();
        for (char c : start)
        {
            if (!isalpha(c) && c != ' ' && c != ',' && c != '-')
            {
                isValid = false;
                break;
            }
        }
        if (isValid)
            break;
        cout << RED << "\t\t [!] Invalid Location! Use alphabets, spaces, commas or hyphens: " << RESET;
    }

    cout << ORANGE << "\t\t >> Enter end Point          : " << RESET;
    while (true)
    {
        getline(cin, end);
        bool isValid = !end.empty();
        for (char c : end)
        {
            if (!isalpha(c) && c != ' ' && c != ',' && c != '-')
            {
                isValid = false;
                break;
            }
        }
        if (isValid)
            break;
        cout << RED << "\t\t [!] Invalid Location! Use alphabets, spaces, commas or hyphens: " << RESET;
    }

    cout << ORANGE << "\t\t >> Enter The Distance       : " << RESET;
    while (!(cin >> distance) || distance <= 0.0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid Distance! Enter a positive number for distance: " << RESET;
    }

    if (routeCount < 100)
    {
        routes[routeCount++] = new Route(id, start, end, distance);
        cout << endl;
        cout << PARRORT << "\t\t [+] Route Added Successfully....." << RESET << endl;
    }
}

void TransportManager::viewRoutes()
{

    for (int i = 0; i < routeCount; i++)
    {

        routes[i]->display();
    }
}

void TransportManager ::assignVehicleToRoute()
{

    int routeId;
    int vehicleId;

    cout << ORANGE << "\t\t >> Enter The Route ID       : " << RESET;
    while (!(cin >> routeId) || routeId <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid ID! Enter a positive numerical Route ID: " << RESET;
    }

    cout << ORANGE << "\t\t >> Enter The Vehicle Id     : " << RESET;
    while (!(cin >> vehicleId) || vehicleId <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid ID! Enter a positive numerical Vehicle ID: " << RESET;
    }

    Route *selectedRoute = nullptr;
    Vehicle *selectedVehicle = nullptr;

    for (int i = 0; i < routeCount; i++)
    {

        if (routes[i]->getRouteId() == routeId)
        {

            selectedRoute = routes[i];
        }
    }

    for (int i = 0; i < vehicleCount; i++)
    {

        if (vehicles[i]->getid() == vehicleId)
        {

            selectedVehicle = vehicles[i];
        }
    }

    if (selectedRoute != nullptr && selectedVehicle != nullptr)
    {

        selectedRoute->assignVehicle(selectedVehicle);

        cout << endl;
        cout << PARRORT << "\t\t [+] Vehicle Assigned Successfully..." << RESET << endl;
    }

    else
    {

        cout << RED << "\t\t [-] Invalid Route Or Invalid ID...!" << RESET << endl;
    }
}

void TransportManager::applyTransport(Student *student)
{

    if (student->getPass() != nullptr)
    {
        cout << endl;
        cout << RED << "\t\t [-] Student Already Registered..." << RESET << endl;
        return;
    }

    viewRoutes();

    int routeId;

    cout << ORANGE << "\t\t >> Enter The Route ID       : " << RESET;
    while (!(cin >> routeId) || routeId <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid ID! Enter a positive numerical Route ID: " << RESET;
    }

    Route *selectedRoute = nullptr;

    for (int i = 0; i < routeCount; i++)
    {

        if (routes[i]->getRouteId() == routeId)
        {

            selectedRoute = routes[i];
        }
    }

    if (selectedRoute == nullptr)
    {

        cout << RED << "\t\t [-] Route Not Found...!" << RESET << endl;
        return;
    }

    if (passCount < 100)
    {
        TransportPass *p = new TransportPass(passCount + 1, student, selectedRoute, 5000);
        passes[passCount++] = p;
        student->setPass(p);
        cout << PARRORT << "\t\t [+] Application Submit Successfully...." << RESET << endl;
    }
}

void TransportManager::cancelTransport(Student *student)
{
    if (student->getPass() == nullptr)
    {
        cout << RED << "\t\t No active registration to cancel." << RESET << endl;
        return;
    }

    TransportPass *p = student->getPass();
    if (p->isApproved() && p->getRoute() != nullptr && p->getRoute()->getVehicle() != nullptr)
    {
        p->getRoute()->getVehicle()->removeSeat();
    }

    student->setPass(nullptr);
    cout << PARRORT << "\t\t  Registration Cancelled Successfully." << RESET << endl;
}

void TransportManager::viewApplication()
{

    for (int i = 0; i < passCount; i++)
    {

        passes[i]->display();
    }
}

void TransportManager::approveApplication()
{
    for (int i = 0; i < passCount; i++)
    {
        if (!passes[i]->isApproved() && !passes[i]->isRejected())
        {
            passes[i]->display();
            int choice;
            cout << "\n"
                 << GOLD << "\t\t >> [1] " << RESET << "Approve\n"
                 << GOLD << "\t\t >> [2] " << RESET << "Reject\n"
                 << GOLD << "\t\t >> [3] " << RESET << "Skip\n"
                 << ORANGE << "\t\t >> Enter choice             : " << RESET;
            while (!(cin >> choice) || choice < 1 || choice > 3)
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << RED << "\t\t [!] Invalid Option! Enter 1 to Approve, 2 to Reject, or 3 to Skip: " << RESET;
            }

            if (choice == 1)
            {
                passes[i]->approve();
                cout << PARRORT << "\t\t [+] Application Approved." << RESET << endl;
            }
            else if (choice == 2)
            {
                passes[i]->reject();
                cout << RED << "\t\t [-] Application Rejected." << RESET << endl;
            }
        }
    }
    cout << GREEN << "\t\t [*] Application review completed." << RESET << endl;
}

void TransportManager::applyLateFines()
{
    double fineAmount;
    cout << ORANGE << "\t\t >> Enter late fine amount   : " << RESET;
    while (!(cin >> fineAmount) || fineAmount < 0.0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << RED << "\t\t [!] Invalid Amount! Enter a positive numerical fine amount: " << RESET;
    }

    for (int i = 0; i < passCount; i++)
    {
        if (passes[i]->isApproved())
        {
            passes[i]->getBill().applyFine(fineAmount);
        }
    }
    cout << PARRORT << "\t\t [+] Fines applied successfully." << RESET << endl;
}

void TransportManager::generateReports()
{
    cout << endl;
    cout << GOLD << "\t\t __________________________________________________ " << endl;
    cout << "\t\t|                                                  |" << endl;
    cout << "\t\t|                     " << ORANGE << "REPORTS" << GOLD << "                      |" << endl;
    cout << "\t\t|__________________________________________________|" << RESET << endl;
    cout << endl;
    cout << SKYBLUE << "\t\t >> Total Students    : " << RESET << studentCount << endl;
    cout << SKYBLUE << "\t\t >> Total Vehicles    : " << RESET << vehicleCount << endl;
    cout << SKYBLUE << "\t\t >> Total Routes      : " << RESET << routeCount << endl;
    cout << SKYBLUE << "\t\t >> Total Application : " << RESET << passCount << endl;

    double totalRevenue = 0;
    for (int i = 0; i < passCount; i++)
    {
        if (passes[i]->isApproved())
        {
            totalRevenue += passes[i]->getBill().totalBill();
        }
    }
    cout << GREEN << "\t\t >> Total Revenue     : Rs. " << RESET << totalRevenue << endl;

    cout << TEAPINK << "\n\t\t --- Route-wise Usage ---" << RESET << endl;
    for (int r = 0; r < routeCount; r++)
    {
        int usersOnRoute = 0;
        for (int p = 0; p < passCount; p++)
        {
            if (passes[p]->isApproved() && passes[p]->getRoute() != nullptr)
            {
                if (passes[p]->getRoute()->getRouteId() == routes[r]->getRouteId())
                {
                    usersOnRoute++;
                }
            }
        }
        cout << SKYBLUE << "\t\t >> Route ID " << RESET << routes[r]->getRouteId() << " usage  : " << ORANGE << usersOnRoute << RESET << " students." << endl;
    }
}

void TransportManager::saveData()
{

    ofstream file("users.txt");
    if (file.is_open())
    {
        for (int i = 0; i < studentCount; i++)
        {
            file << students[i]->getId() << "|"
                 << students[i]->getName() << "|"
                 << students[i]->getEmail() << "|"
                 << students[i]->getPassword() << "|"
                 << students[i]->getDepartment() << "|"
                 << students[i]->getSemester() << "\n";
        }
        file.close();
        cout << PARRORT << "\t\t [+] Data Saved Successfully.." << RESET << endl;
        cout << RED << "\t\t[!]Exiting..." << RESET << endl;
    }
}

TransportManager::~TransportManager()
{

    for (int i = 0; i < studentCount; i++)
    {

        delete students[i];
    }
    for (int i = 0; i < adminCount; i++)
    {

        delete admins[i];
    }
    for (int i = 0; i < vehicleCount; i++)
    {

        delete vehicles[i];
    }
    for (int i = 0; i < routeCount; i++)
    {

        delete routes[i];
    }
    for (int i = 0; i < passCount; i++)
    {

        delete passes[i];
    }
}