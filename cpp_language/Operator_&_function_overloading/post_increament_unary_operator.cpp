#include<iostream>
#include<conio.h>
using namespace std;
class unary
{
    int x;
    int y;
public:
    void setdata(int p, int q)
    {
        x = p;
        y = q;
    }
    unary operator ++(int)
    {
        unary r1;
        r1.x=x++;
        r1.y=y++;
        return r1;
    }
    void display()
    {
        cout<<x<<"  "<<y;
    }
};
int main()
{
    unary u1,u2;
    u1.setdata(2,3);
    u2=u1++;
    u2.display();
    getch();
}
