#include<iostream>
using namespace std;

class vehicle
{
public:
    int speed;
    void showspeed();
};

void vehicle::showspeed()
{
cout << "speed:" << speed << endl;
}

class car : public vehicle
{
public:
    string brand;
};

int main()
{
    car c1;
    c1.brand = "Toyota";
    c1.speed = 120;
    cout << "brand:" << c1.brand << endl;
    c1.showspeed();
    return 0;
}
