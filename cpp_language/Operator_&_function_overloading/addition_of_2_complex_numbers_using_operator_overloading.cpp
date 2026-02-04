#include<iostream>
#include<conio.h>
using namespace std;
class complexnumber
{
    int x;
    int y;
public:
    void setdata(int p,int q)
    {
        x=p;
        y=q;
    }
   complexnumber  operator +(complexnumber z1)
    {
        complexnumber c1;
        c1.x=x+z1.x;
        c1.y=y+z1.y;
        return c1;
    }
    void display()
    {
        cout<<x<<"+"<<y<<"i";
    }
};

int main()
{
    complexnumber n1,n2,n3;
    n1.setdata(14,3);
    n2.setdata(15,4);
    n3=n1+n2;
    n3.display();
    getch();
}
