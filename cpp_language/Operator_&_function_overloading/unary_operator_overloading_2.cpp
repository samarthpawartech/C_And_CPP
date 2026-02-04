#include<iostream>
#include<conio.h>
using namespace std;
class unary
{
    float x;
    float y;
public:
    data(float p,float q)
    {
        x=p;
        y=q;
    }
    unary operator -()
    {
        unary r1;
        r1.x=-x;
        r1.y=-y;
        return r1;
    }
    void display()
    {
        cout<<x<<endl<<y;
    }

};
int main()
{
    unary a1,a2,a3;
    a1.data(33.43,84.47);
    a2=a1.operator -();
    a2.display();
    getch();

}
