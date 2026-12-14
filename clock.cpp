#include "Clock.h"
#include <iostream>
#include <string>

using namespace std;

// Constructor to initialize time
Clock::Clock(int h, int m, int s) {
    hours = h;
    minutes = m;
    seconds = s;
}

// Pads numbers with a leading zero if they are single digits
string Clock::twoDigitPad(int number) {
    if (number < 10) {
        return "0" + to_string(number);
    }
    return to_string(number);
}

// Logic to format time for the 12-hour clock
string Clock::format12Hour() {
    int displayHours = hours;
    string amPm = "A M";

    if (hours >= 12) {
        amPm = "P M";
        if (hours > 12) {
            displayHours = hours - 12;
        }
    }
    if (displayHours == 0) {
        displayHours = 12;
    }

    return twoDigitPad(displayHours) + ":" + twoDigitPad(minutes) + ":" + twoDigitPad(seconds) + " " + amPm;
}

// Logic to format time for the 24-hour clock
string Clock::format24Hour() {
    return twoDigitPad(hours) + ":" + twoDigitPad(minutes) + ":" + twoDigitPad(seconds);
}

// Increments the hours and resets at 24
void Clock::addOneHour() {
    hours = (hours + 1) % 24;
}

// Increments minutes and rolls over to hours if necessary
void Clock::addOneMinute() {
    minutes++;
    if (minutes >= 60) {
        minutes = 0;
        addOneHour();
    }
}

// Increments seconds and rolls over to minutes if necessary
void Clock::addOneSecond() {
    seconds++;
    if (seconds >= 60) {
        seconds = 0;
        addOneMinute();
    }
}

// Renders the twin clock interface side-by-side
void Clock::displayClocks() {
    cout << "***************************   ***************************" << endl;
    cout << "*      12-Hour Clock      *   *      24-Hour Clock      *" << endl;
    cout << "*       " << format12Hour() << "       *   *         " << format24Hour() << "        *" << endl;
    cout << "***************************   ***************************" << endl;
}

// Displays the interactive action menu
void Clock::displayMenu() {
    cout << "***************************" << endl;
    cout << "* 1 - Add One Hour        *" << endl;
    cout << "* 2 - Add One Minute      *" << endl;
    cout << "* 3 - Add One Second      *" << endl;
    cout << "* 4 - Exit Program        *" << endl;
    cout << "***************************" << endl;
}