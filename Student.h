#pragma once
#include "User.h"
#include "User.h"
#include "TransportPass.h"

class Student : public User
{
private:
    string department;
    int semester;
    TransportPass *pass;

public:
    Student();
    Student(int id, string n, string e, string p, string dept, int sem);
    Student(const Student &ccp);
    Student &operator=(const Student &ccp);
    void setPass(TransportPass *p);
    TransportPass *getPass();
    void menu();
    void display();
    string getDepartment();
    int getSemester();
    ~Student();
};