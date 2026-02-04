#include<iostream>
#include<conio.h>
using namespace std;
class complex
{
    int x;
    int y;
public:
    void setdata (int p, int q)
    {
        x=p;
        y=q;
    }
    complex add(complex z1)
    {
        complex v1;
        v1.x=x+z1.x;
        v1.y=y+z1.y;
        return v1;
    }
    void display()
    {
        cout<<x<<" "<<y<<endl;
    }
};
int main()
{
    complex a1,a2,a3;
    a1.setdata(70,55);
    a2.setdata(70,60);
    a3.display();
    getch();
}
