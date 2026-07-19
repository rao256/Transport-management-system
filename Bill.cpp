#include "Bill.h"

Bill::Bill()
{

    billId = 0;
    amount = 0;
    lateFine = 0;
}

Bill::Bill(int bid, double am)
{

    billId = bid;
    amount = am;
    lateFine = 0;
}

void Bill::applyFine(double fine)
{

    lateFine += fine;
}

double Bill::totalBill()
{

    return amount + lateFine;
}

void Bill::display()
{

    cout << endl;
    cout << GOLD << "\t\t __________________________________________________ " << endl;
    cout << "\t\t|                                                  |" << endl;
    cout << "\t\t|                   " << ORANGE << "BILL DETAIL" << GOLD << "                    |" << endl;
    cout << "\t\t|__________________________________________________|" << RESET << endl;
    cout << SKYBLUE << "\t\t >> Bill ID         : " << RESET << billId << endl;
    cout << SKYBLUE << "\t\t >> Amount          : " << RESET << amount << endl;
    cout << SKYBLUE << "\t\t >> Late Fine       : " << RESET << lateFine << endl;
    cout << PARRORT << "\t\t >> Total Bill      : " << RESET << totalBill() << endl;
}

Bill::~Bill()
{
}