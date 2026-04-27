#include<iostream>
using namespace std;

class Demo
{
private:
    int a;

public:

    Demo()
    {
        a = 10;
        cout << "Default Constructor called\n";
    }
    Demo(int x)
    {
        a = x;
        cout << "Parameterized Constructor called\n";
    }

    Demo(Demo &d)
    {
        a = d.a;
        cout << "Copy Constructor called\n";
    }

    void display()
    {
        cout << "Value of a = " << a << endl;
    }
};

int main()
{
    Demo d1;
    d1.display();

    Demo d2(50);
    d2.display();

    Demo d3 = d2;
    d3.display();

    return 0;
}
