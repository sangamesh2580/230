#include <iostream>
using namespace std;

class Time {
private:
    int hours, minutes, seconds;

public:
    void getTime();
    void addTime(Time t1, Time t2);  // function with object arguments
    void display();
};

// Function definitions (non-inline)

void Time::getTime() {
    cout << "Enter hours minutes seconds: ";
    cin >> hours >> minutes >> seconds;
}

void Time::addTime(Time t1, Time t2) {
    seconds = t1.seconds + t2.seconds;
    minutes = t1.minutes + t2.minutes;
    hours = t1.hours + t2.hours;

    // Adjust time format
    if (seconds >= 60) {
        seconds -= 60;
        minutes++;
    }
    if (minutes >= 60) {
        minutes -= 60;
        hours++;
    }
}

void Time::display() {
    cout << "Time = " << hours << " : " << minutes << " : " << seconds << endl;
}

// Main function
int main() {
    Time t1, t2, t3;

    cout << "Enter first time:\n";
    t1.getTime();

    cout << "Enter second time:\n";
    t2.getTime();

    t3.addTime(t1, t2);  // passing objects as arguments

    cout << "Sum of time:\n";
    t3.display();

    return 0;
}
