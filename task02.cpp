#include <iostream>
using namespace std;

int main() {
    int totalFuel = 100;
    int fuelConsumed = 0;
    int operatingHours = 0;
    int machines;

    for (int hour = 1; hour <= 2; hour++) {
        cout << "Enter number of active machines for hour " << hour << ": ";
        cin >> machines;

        int rate = 0;
        if (machines == 0) {
            rate = 0;
        } else if (machines >= 1 && machines <= 3) {
            rate = 5;
        } else if (machines >= 4 && machines <= 6) {
            rate = 9;
        } else if (machines > 6) {
            rate = 15;
        }

        if (totalFuel < rate) {
            cout << "Insufficient fuel for the next hour. Stopping generator." << endl;
            break;
        }

        totalFuel -= rate;
        fuelConsumed += rate;
        
        if (machines > 0) {
            operatingHours++;
        }

        if (totalFuel < 20) {
            cout << "Low fuel warning!" << endl;
        }
    }

    cout << "Total operating hours: " << operatingHours << endl;
    cout << "Total fuel consumed: " << fuelConsumed << endl;
    cout << "Remaining fuel: " << totalFuel << endl;

    return 0;
}