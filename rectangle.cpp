#include<iostream>
using namespace std;

class rectangle
{
private:
    int length;
    int width;

public:
    void setdata(int l, int w);
    int area();
};

void rectangle::setdata(int l, int w)
{
    length = l;
    width = w;
}

int rectangle::area()
{
    return length * width;
}

int main()
{
    rectangle r;
    int l, w;

    cout << "Enter length and width: ";
    cin >> l >> w;

    r.setdata(l, w);

    cout << "Area of rectangle is: " << r.area();

    return 0;
}
