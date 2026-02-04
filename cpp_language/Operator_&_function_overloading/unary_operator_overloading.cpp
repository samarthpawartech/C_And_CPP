#include<iostream>
#include<conio.h>
using namespace std;
class unary
{
    int x;
    int y;
public:
    SetData(int p, int q)
    {
        x=p;
        y=q;
    }
   unary operator ++()
    {
        unary z1;
        z1.x=-x;
        z1.y=-y;
        return z1;
    }
    void display()
    {
        cout<<x<<endl<<y;
    }
};
int main()
{
   unary u1,u2,u3;
   u1.SetData(45,57);
   u2=u1.operator ++();
   u2.display();
   getch();
}
