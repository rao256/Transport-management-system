#include <fstream>
#include <limits>
#include <sstream>
#include "Vehicle.h"
#include "Bus.h"
#include "User.h"
#include "Van.h"
#include "Bill.h"
#include "Route.h"
#include "Admin.h"
#include "Student.h"
#include "TransportPass.h"
#include "TransportManager.h"

//==================================================================== Global functions ====================================================================
void clearScreen();
class TransportPass;
void header();

template <class T>
class DynamicArray
{
private:
	T *arr;
	int size;

public:
	DynamicArray(int s = 10)
	{
		size = s;
		arr = new T[size];
	}

	T &operator[](int index)
	{
		return arr[index];
	}

	~DynamicArray()
	{
		delete[] arr;
	}
};

//====================================================================Main Function ====================================================================

int main()
{
	TransportManager SystemAll;
	int choice = -1;

	do
	{
		clearScreen();
		cout << endl;
		header();
		cout << endl;
		cout << GOLD << "\t\t >> [1] " << RESET << "Register Student" << endl;
		cout << GOLD << "\t\t >> [2] " << RESET << "Login" << endl;
		cout << GOLD << "\t\t >> [0] " << RESET << "Exit" << endl;

		cout << endl;
		cout << ORANGE << "\t\t >> Enter Choice (0-2): " << RESET;

		while (!(cin >> choice) || choice < 0 || choice > 2)
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << RED << "\t\t [!] Invalid input! Please enter a choice (0, 1 or 2): " << RESET;
		}

		if (choice == 1)
		{
			clearScreen();
			SystemAll.registerStudent();
			cout << SKYBLUE << "\n\t\t Press Enter to continue...";
			cin.get();
		}
		else if (choice == 2)
		{
			clearScreen();
			header();
			string email;
			string password;
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "\n"
				 << ORANGE << "\t\t >> Enter The Email    : " << RESET;
			getline(cin, email);
			cout << ORANGE << "\t\t >> Enter The Password : " << RESET;
			getline(cin, password);
			Admin *admin = SystemAll.adminLogin(email, password);

			if (admin != nullptr)
			{
				int adminChoice;
				do
				{
					clearScreen();
					admin->menu();
					cout << endl;
					cout << ORANGE << "\t\t >> Enter The Choice (1-13): " << RESET;

					while (!(cin >> adminChoice) || adminChoice < 1 || adminChoice > 13)
					{
						cin.clear();
						cin.ignore(numeric_limits<streamsize>::max(), '\n');
						cout << RED << "\t\t [!] Invalid Input! Please enter a valid option (1-13): " << RESET;
					}

					if (adminChoice != 13)
						clearScreen();

					switch (adminChoice)
					{
					case 1:
						SystemAll.addVehicle();
						break;
					case 2:
						SystemAll.viewVehicle();
						break;
					case 3:
						SystemAll.addRoute();
						break;
					case 4:
						SystemAll.viewRoutes();
						break;
					case 5:
						SystemAll.assignVehicleToRoute();
						break;
					case 6:
						SystemAll.viewApplication();
						break;
					case 7:
						SystemAll.approveApplication();
						break;
					case 8:
						SystemAll.generateReports();
						break;
					case 9:
						SystemAll.saveData();
						break;
					case 10:
						SystemAll.editVehicle();
						break;
					case 11:
						SystemAll.removeVehicle();
						break;
					case 12:
						SystemAll.applyLateFines();
						break;
					case 13:
						cout << GREEN << "\n\t\t [INFO] Exiting Admin Control Panel Panel..." << RESET << endl;
						break;
					}

					if (adminChoice != 13)
					{
						cout << SKYBLUE << "\n\t\t Press Enter to continue..." << RESET;
						cin.ignore(numeric_limits<streamsize>::max(), '\n');
						cin.get();
					}

				} while (adminChoice != 13);
			}
			else
			{
				Student *student = SystemAll.studentLogin(email, password);

				if (student != nullptr)
				{
					int studentchoice;
					do
					{
						clearScreen();
						student->menu();
						cout << endl;
						cout << ORANGE << "\t\t >> Enter the Choice (1-5): " << RESET;

						while (!(cin >> studentchoice) || studentchoice < 1 || studentchoice > 5)
						{
							cin.clear();
							cin.ignore(numeric_limits<streamsize>::max(), '\n');
							cout << RED << "\t\t [!] Invalid Input! Please enter a valid option (1-5): " << RESET;
						}

						if (studentchoice != 5)
							clearScreen();

						switch (studentchoice)
						{
						case 1:
							SystemAll.viewRoutes();
							break;
						case 2:
							SystemAll.applyTransport(student);
							break;
						case 3:
							if (student->getPass() != nullptr)
							{
								student->getPass()->display();
							}
							else
							{
								cout << endl;
								cout << RED << "\t\t [-] No Registration Found..!" << RESET << endl;
							}
							break;
						case 4:
							SystemAll.cancelTransport(student);
							break;
						case 5:
							cout << GREEN << "\n\t\t [INFO] Exiting Student Portal..." << RESET << endl;
							break;
						}

						if (studentchoice != 5)
						{
							cout << SKYBLUE << "\n\t\t Press Enter to continue..." << RESET;
							cin.ignore(numeric_limits<streamsize>::max(), '\n');
							cin.get();
						}

					} while (studentchoice != 5);
				}
				else
				{
					cout << endl;
					cout << RED << "\t\t [-] Invalid Login...!" << RESET << endl;
					cout << SKYBLUE << "\n\t\t Press Enter to return to Main Menu...";
					cin.get();
				}
			}
		}
	} while (choice != 0);
	SystemAll.saveData();

	return 0;
}

//==================================================================== Global Functions Body ====================================================================
void clearScreen()
{
#ifdef _WIN32
	system("cls");
#else
	system("clear");
#endif
}

void header()
{
	cout << endl;
	cout << NAVIEBLUE << "\t\t __________________________________________________ " << endl;
	cout << "\t\t|                                                  |" << endl;
	cout << "\t\t|           " << AQUA << "UNIVERSITY TRANSPORT SYSTEM" << NAVIEBLUE << "            |" << endl;
	cout << "\t\t|__________________________________________________|" << RESET << endl;
	cout << endl;
}