/*Program file name : Chapter2exercise7
Programmer: Sebastian Rollings
Date: September 2025
Requirements:
Assuming the ocean's level is currently rising at about 1.5 millimeters
per year, write a program that displays:
-The number of millimeters higher than the current level that the ocean's level will be in 5 years.
-The number of millimeters higher than the current level that the ocean's level will be in 7 years.
-The number of millimeters higher than the current level that the ocean's level will be in 10 years.
*/

#include <iostream>
using namespace std;

int main()
{
    double millimetersPerYear = 1.5;
    int yearone = 5;
    int yeartwo = 7;
    int yearthree = 10;

    float millimetersAfter5Years = yearone * millimetersPerYear;
    float millimetersAfter7Years = yeartwo * millimetersPerYear;
    float millimetersAfter10Years = yearthree * millimetersPerYear;

    cout << "In" << yearone << "years, the ocean's water level will be" << millimetersAfter5Years << "millimeters higher." << endl;
    cout << "In" << yeartwo << "years, the ocean's water level will be" << millimetersAfter7Years << "millimeters higher." << endl;
    cout << "In" << yearthree << "years, the ocean's water level will be" << millimetersAfter10Years << "millimeters higher." << endl;
    
    return 0;
}