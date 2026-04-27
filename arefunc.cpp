#include <iostream>
using namespace std;

class Rectangle
{
private:
    int length;
    int breadth;

public:
    // Constructor with default values
    Rectangle(int l = 10, int b = 5)
    {
        length = l;
        breadth = b;
    }

    // Function to set values
    void setValues(int l, int b)
    {
        length = l;
        breadth = b;
    }

    // Function to calculate area
    int area()
    {
        return length * breadth;
    }

    // Display function
    void display()
    {
        cout << "Length = " << length << endl;
        cout << "Breadth = " << breadth << endl;
        cout << "Area = " << area() << endl;
    }
};

int main()
{
    char choice;

    cout << "Do you want to enter values? (y/n): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y')
    {
        int l, b;
        cout << "Enter length: ";
        cin >> l;
        cout << "Enter breadth: ";
        cin >> b;

        Rectangle r1;        // object created
        r1.setValues(l, b);  // setting user values
        r1.display();
    }
    else
    {
        Rectangle r1;  // uses default values (10,5)
        cout << "Using default values..." << endl;
        r1.display();
    }

    return 0;
}
