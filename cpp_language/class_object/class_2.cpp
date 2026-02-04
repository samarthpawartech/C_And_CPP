#include<iostream>
#include<conio.h>
using namespace std;
class demo
{
    int x;
    int y;
    int z;
public:
    dataset(int p,int q,int r)
    {
        x=p;
        y=q;
        z=r;
    }
    display()
    {
        cout<<x<<"\n"<<y<<"\n"<<z;
    }
};
int main()
{
    demo d1;
    demo d2;

    d1.dataset(25,15,70);
    d1.display();
}
