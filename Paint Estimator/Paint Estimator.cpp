// Paint Estimator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

double inputvalid(double, double);
void getinfo(double&, double&, double&);
void calcanddisplay(double, double, double);

int main()
{
    const double charge_per_hour = 25;
    double roomnums, pricepergal, sqft = 0;
    getinfo(roomnums, pricepergal, sqft);
    calcanddisplay(roomnums, pricepergal, sqft);
    return 0;
}

void getinfo(double& roomnums, double& pricepergal, double& sqft)
{
    cout << "Number of rooms to be painted : ";
    roomnums = inputvalid(roomnums, 1);
    for (int i = 0; i < roomnums; i++)
    {
        cout << "Sq. Ft. of wall space waiting to be painted in the room " << (i + 1) << ": ";
        sqft += inputvalid(sqft, 0);
    }
    cout << "Price of paint per gallon: $";
    pricepergal = inputvalid(pricepergal, 10);
}

double inputvalid(double number, double limit)
{
    while (!(cin >> number) || number < limit)
    {
        cout << "Error. Number can't be " << limit << " or Greater:";
        return 0;
    }
    return number;
}

void calcanddisplay(double roomnums, double pricepergal, double sqft)
{
    double reqgals, laborreq, cost, laborcost, total;
    reqgals = sqft / 110;
    laborreq = reqgals * 8;
    cost = pricepergal * reqgals;
    laborcost = laborreq * 25;
    total = laborcost + cost;

    cout << "Total Sqft to paint : " << sqft << endl;
    cout << "Price per gallon : " << pricepergal << endl;
    cout << "Gallons Required : " << reqgals << endl;
    cout << "Hours Required : " << laborreq << endl;
    cout << "Cost of Paint : " << cost << endl;
    cout << "Labor Charges : " << laborcost << endl;
    cout << "Total cost of the Job : " << total << endl;
}