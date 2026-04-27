#include<iostream>
using namespace std;
class base
{
protected:
   int x;
public:
   void setdata(int a){

   x=a;
   }
   int getdata()
   {
   return x;
   }
};
class derived:public base
{
public:
  void display()
{
    cout<<"value="<<getdata()<<endl;

}
};
int main()
{
    derived d;
    d.setdata(10);
    d.display();
}
