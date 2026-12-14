#ifndef CLOCK_H
#define CLOCK_H

#include <string>

class Clock {
private:
    int hours;
    int minutes;
    int seconds;

    // Helper functions for time formatting
    std::string twoDigitPad(int number);
    std::string format12Hour();
    std::string format24Hour();

public:
    // Constructor
    Clock(int h = 0, int m = 0, int s = 0);

    // Time modification functions
    void addOneHour();
    void addOneMinute();
    void addOneSecond();

    // Display functions
    void displayClocks();
    void displayMenu();
};

#endif