#pragma once
#include "Vehicle.h"

class Bus : public Vehicle
{
private:
	bool WifiFacility;

public:
	Bus();

	Bus(int vid, string vn, int c, bool wf);

	void display();

	~Bus();
};