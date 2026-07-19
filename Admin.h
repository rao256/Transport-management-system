#pragma once
#include "user.h"
class Admin : public User
{
public:
	Admin();

	Admin(int id, string n, string e, string p);

	void menu();
};