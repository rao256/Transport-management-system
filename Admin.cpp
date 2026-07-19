#include "Admin.h"
Admin::Admin()
{
}
Admin::Admin(int id, string n, string e, string p) : User(id, n, e, p)
{
}
void Admin::menu()
{

	cout << endl;
	cout << NAVIEBLUE << "\t\t __________________________________________________ " << endl;
	cout << "\t\t|                                                  |" << endl;
	cout << "\t\t|                    " << ORANGE << "ADMIN MENU" << NAVIEBLUE << "                    |" << endl;
	cout << "\t\t|__________________________________________________|" << RESET << endl;
	cout << endl;

	cout << GOLD << "\t\t >> [1]  " << RESET << "Add Vehicle " << endl;
	cout << GOLD << "\t\t >> [2]  " << RESET << "View Vehicle " << endl;
	cout << GOLD << "\t\t >> [3]  " << RESET << "Add Route " << endl;
	cout << GOLD << "\t\t >> [4]  " << RESET << "View Routes " << endl;
	cout << GOLD << "\t\t >> [5]  " << RESET << "Assign Vehicle To Route " << endl;
	cout << GOLD << "\t\t >> [6]  " << RESET << "View Application " << endl;
	cout << GOLD << "\t\t >> [7]  " << RESET << "Approve Applications" << endl;
	cout << GOLD << "\t\t >> [8]  " << RESET << "Generate Reports " << endl;
	cout << GOLD << "\t\t >> [9]  " << RESET << "Save Data " << endl;
	cout << GOLD << "\t\t >> [10] " << RESET << "Edit Vehicle" << endl;
	cout << GOLD << "\t\t >> [11] " << RESET << "Remove Vehicle" << endl;
	cout << GOLD << "\t\t >> [12] " << RESET << "Apply Late Fines" << endl;
	cout << GOLD << "\t\t >> [13] " << RESET << "Logout " << endl;
}