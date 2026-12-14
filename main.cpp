#include "Clock.h"
#include <iostream>

using namespace std;

int main() {
    // Initialize the clock at 11:59:50 PM to make checking rollovers easy
    Clock myClock(23, 59, 50);
    int choice = 0;

    while (choice != 4) {
        myClock.displayClocks();
        myClock.displayMenu();

        cout << "Enter your choice: ";
        cin >> choice;

        // Input validation and option routing
        switch (choice) {
        case 1:
            myClock.addOneHour();
            break;
        case 2:
            myClock.addOneMinute();
            break;
        case 3:
            myClock.addOneSecond();
            break;
        case 4:
            cout << "Exiting clock program. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
            break;
        }
        cout << "\n"; // Adds a clean spacer between updates
    }

    return 0;
}