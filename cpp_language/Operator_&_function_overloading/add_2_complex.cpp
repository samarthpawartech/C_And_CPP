#include<iostream>
#include<conio.h>
using namespace std;
class complex
{
    int x;
    int y;
    public:
    void setdata(int s,int p)
    {
        x=s;
        y=p;
    }
    complex add(complex z1)
    {
        complex v1;
       v1.x= x+z1.x;
       v1.y= y+z1.y;
       return v1;
    }
    void display()
    {
        cout<<x<<" "<<y<<endl;
    }
};
int main()
{
    complex c1,c2,c3;
    c1.setdata(14,3);
    c2.setdata(15,4);
    c3=c1.add(c2);
    c3.display();
    getch();
}
