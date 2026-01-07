#include <iostream>
using namespace std;

int main() {
    int consumption;
    int pricePerUnit;
    int totalBill;


    cout << "Enter electricity consumption (in units): ";
    cin >> consumption;


    if (consumption <= 100) {
        pricePerUnit = 250;
    }
    else if (consumption <= 300) {
        pricePerUnit = 300;
    }
    else {
        pricePerUnit = 350;
    }


    totalBill = consumption * pricePerUnit;


    cout << "\nElectricity Consumption: " << consumption << " units" << endl;
    cout << "Price per Unit: " << pricePerUnit << " IQD" << endl;
    cout << "Total Bill Amount: " << totalBill << " IQD" << endl;


    if (totalBill > 100000) {
        cout << "High consumption – Please reduce usage" << endl;
    }
    else {
        cout << "Normal consumption" << endl;
    }

    return 0;
}
