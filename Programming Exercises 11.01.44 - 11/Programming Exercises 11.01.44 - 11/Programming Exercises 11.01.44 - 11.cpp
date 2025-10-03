// Andrew Stein
// 4/19/2023
// The purpose of this program is to calculate the number of dishwashers the a store has after a month

#include <iostream>
using namespace std;

int main()
{
    int numberatbeginning;
    int numberpurchased;
    int numbersold;

    cout << "Please enter amount of dishwashers at the beginning of the month: ";
    cin >> numberatbeginning;
    cout << "Please enter amount of dishwashers bought during the month: ";
    cin >> numberpurchased;
    cout << "Please enter amount of dishwashers sold during month: ";
    cin >> numbersold;
    
    int numberattheend = numberatbeginning + numberpurchased - numbersold;

    cout << numberattheend;
}

//Input
//5000
//1000
//3500
//
//Output
//2500
// 
//Input
//450
//20
//125
// 
//Output
//345