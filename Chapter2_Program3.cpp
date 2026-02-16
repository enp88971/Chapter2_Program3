/*
File Name: Chapter2_Program3
Programmer: Emily Persinger
Requirements:
A) displays the approximate # of customers in survey who purchase one or more citrus
    flavored energy drinks per week
B) display the approximate number of customers in survey who prefer citrus-flavored
    energy drinks
*/

#include <iostream>
using namespace std;

int main()
{
    //data given from survey
    const int totalCustomers = 16500;
    const double percentEnergyDrink = 0.15;
    const double percentCitrus = 0.58;

    //calculations
    double energyDrinkCustomers = totalCustomers * percentEnergyDrink;
    double citrusCustomers = energyDrinkCustomers * percentCitrus;

    //results
    cout << "approximate # of customers who purchase energy drinks per week:" << energyDrinkCustomers << endl;
    cout << "approximate # of customers who prefer citrus-flavored energy drinks:" << citrusCustomers << endl;

    return 0;
}

