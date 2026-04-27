#include<iostream>
using namespace std;
class demo{
static int count;
public:
    demo()
    {
        count++;
    }

    void getcount()
    {
        cout << "count = " << count << endl;
    }
};
int demo::count = 0;
int main()
{
    demo d1,d2,d3;
    d1.getcount();
    d2.getcount();
    d3.getcount();

    return 0;

}
