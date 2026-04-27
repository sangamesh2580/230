#include<iostream>
using namespace std;

class Demo
{
private:
    int a;

public:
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

    Demo d1(100);
    d1.display();

    Demo d2 = d1;
    d2.display();

    return 0;
}
