#include<iostream>
#include<conio.h>
using namespace std;
class Oover
{
    int x;
    int y;
public:
    void setdata(int p , int q);
    void display();

    friend Oover operator + (Oover u1, Oover u2);
};
 void Oover ::setdata(int p , int q)
    {
        x=p;  y=q;
    }
 void Oover ::display()
    {
        cout<<x<<"+"<<y<<"i";
    }
Oover operator + (Oover u1, Oover u2)
{
    Oover b1;
    b1.x=u1.x+u2.x;
    b1.y=u1.y+u2.y;
    return b1;
}
int main()
{
    Oover O1,O2,O3;
    O1.setdata(78,98);
    O2.setdata(58,102);
    O3=O1+O2;
    O3.display();
    getch();
}
