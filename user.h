
#pragma once

#include <iostream>
using namespace std;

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

class User
{
protected:
    int userId;
    string name;
    string email;
    string password;

public:
    User();
    User(int id, string n, string e, string p);
    User(const User &ccp);
    User &operator=(const User &ccp);
    virtual void menu() = 0;
    virtual void display();
    bool login(string e, string p);
    int getId();
    string getName();
    string getEmail();
    string getPassword();
    virtual ~User();
};
