#include "Student.h"

Student::Student()
{

    department = "";
    semester = 0;
    pass = nullptr;
}

Student::Student(int id, string n, string e, string p, string dept, int sem) : User(id, n, e, p)
{

    department = dept;
    semester = sem;

    pass = nullptr;
}

Student::Student(const Student &ccp) : User(ccp)
{
    department = ccp.department;
    semester = ccp.semester;

    pass = ccp.pass;
}

Student &Student::operator=(const Student &ccp)
{
    if (this != &ccp)
    {

        User::operator=(ccp);
        department = ccp.department;
        semester = ccp.semester;
        pass = ccp.pass;
    }

    return *this;
}

void Student::setPass(TransportPass *p)
{

    pass = p;
}

TransportPass *Student::getPass()
{
    return pass;
}
void Student::menu()
{

    cout << endl;
    cout << NAVIEBLUE << "\t\t __________________________________________________ " << endl;
    cout << "\t\t|                                                  |" << endl;
    cout << "\t\t|                   " << AQUA << "STUDENT MENU" << NAVIEBLUE << "                   |" << endl;
    cout << "\t\t|__________________________________________________|" << RESET << endl;
    cout << endl;
    cout << GOLD << "\t\t >> [1] " << RESET << "View Routes " << endl;
    cout << GOLD << "\t\t >> [2] " << RESET << "Apply For Transport " << endl;
    cout << GOLD << "\t\t >> [3] " << RESET << "View My Registration " << endl;
    cout << GOLD << "\t\t >> [4] " << RESET << "Cancel Registration " << endl;
    cout << GOLD << "\t\t >> [5] " << RESET << "Logout " << endl;
}

void Student::display()
{

    User::display();

    cout << SKYBLUE << "\t\t >> Department      : " << RESET << department << endl;
    cout << SKYBLUE << "\t\t >> Semester        : " << RESET << semester << endl;
}

string Student::getDepartment()
{
    return department;
}
int Student::getSemester()
{
    return semester;
}

Student::~Student()
{
}