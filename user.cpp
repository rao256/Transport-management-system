#include "User.h"

User::User()
{
    userId = 0;
    name = "";
    email = "";
    password = "";
}

User::User(int id, string n, string e, string p)
{
    userId = id;
    name = n;
    email = e;
    password = p;
}

User::User(const User &ccp)
{

    userId = ccp.userId;
    name = ccp.name;
    email = ccp.email;
    password = ccp.password;
}

User &User::operator=(const User &ccp)
{
    if (this != &ccp)
    {

        userId = ccp.userId;
        name = ccp.name;
        email = ccp.email;
        password = ccp.password;
    }

    return *this;
}

void User::display()
{

    cout << endl;
    cout << SKYBLUE << "\t\t >> User ID         : " << RESET << userId << endl;
    cout << SKYBLUE << "\t\t >> Name            : " << RESET << name << endl;
    cout << SKYBLUE << "\t\t >> Email           : " << RESET << email << endl;
}

bool User::login(string e, string p)
{

    return (email == e && password == p);
}

int User::getId()
{
    return userId;
}

string User::getName()
{
    return name;
}

string User::getEmail()
{
    return email;
}

string User::getPassword()
{
    return password;
}

User::~User()
{
}
