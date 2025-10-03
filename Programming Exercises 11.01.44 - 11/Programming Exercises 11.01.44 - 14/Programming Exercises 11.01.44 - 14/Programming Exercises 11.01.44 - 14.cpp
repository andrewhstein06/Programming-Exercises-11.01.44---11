// Andrew Stein
// 4/19/2023
// The purpose of this program is to calculate the number of slices you can get out of a given size of pizza
#include <iostream>
using namespace std;
int main()
{
    const double ORCHESTRA = 25.0;
    const double FLOORSEATS = 30.0;
    const double BALCONY = 15.0;
    int orchestranumber;
    int floorseatsnumber;
    int balconynumber;
    cout << "Please enter the number of orchestra seats: ";
    cin >> orchestranumber;
    cout << "Please enter the number of floor seats: ";
    cin >> floorseatsnumber;
    cout << "Please enter the number of balcony seats: ";
    cin >> balconynumber;

    double totalorchestra = ORCHESTRA * static_cast<double>(orchestranumber);
    double totalfloorseats = FLOORSEATS * static_cast<double>(floorseatsnumber);
    double totalbalcony = BALCONY * static_cast<double>(balconynumber);
    double total = totalorchestra + totalfloorseats + totalbalcony;

    double orchestrapercentage =  totalorchestra  / total * 100;
    double floorpercentage = totalfloorseats / total * 100;
    double balconypercentage = totalbalcony / total * 100;

    cout << "The total number of money made by the orchestra seats is: " << totalorchestra << "; the percentage of the total is: " << orchestrapercentage  << " percent" <<endl;
    cout << "The total number of money made by the floor seats is: " << totalfloorseats << "; the percentage of the total is: " << floorpercentage << " percent" << endl;
    cout << "The total number of money made by the balcony seats is: "<< totalbalcony << "; the percentage of the total is: " << balconypercentage << " percent" << endl;
    cout << "The total number of money made is: " << total << endl;
}
//Input
//50
//100
//75
//
//Output
//1250 : 23.2558
//3000 : 55.814
//1125 : 20.9302
//5375
// 
//Input
//30
//25
//99
// 
//Output
//750 : 25.1256
//750 : 25.1256
//1485 : 49.7487
//2985