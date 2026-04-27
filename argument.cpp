#include<iostream>
using namespace std;

class Time
{
private:
    int hour, minute, second;

public:
    void getTime();
    void display();
    void addTime(Time t1, Time t2);
};

void Time::getTime()
{
    cout << "\nEnter hours: ";
    cin >> hour;
    cout << "Enter minutes: ";
    cin >> minute;
    cout << "Enter seconds: ";
    cin >> second;
}

void Time::display()
{
    cout << "Time = " << hour << " : " << minute << " : " << second << endl;
}

void Time::addTime(Time t1, Time t2)
{
    second = t1.second + t2.second;
    minute = t1.minute + t2.minute;
    hour = t1.hour + t2.hour;

    // Adjust seconds
    if (second >= 60)
    {
        second -= 60;
        minute++;
    }

    // Adjust minutes
    if (minute >= 60)
    {
        minute -= 60;
        hour++;
    }
}

int main()
{
    Time t1, t2, t3;

    cout << "Enter first time:\n";
    t1.getTime();

    cout << "Enter second time:\n";
    t2.getTime();

    t3.addTime(t1, t2);

    cout << "\nSum of time:\n";
    t3.display();

    return 0;
}
