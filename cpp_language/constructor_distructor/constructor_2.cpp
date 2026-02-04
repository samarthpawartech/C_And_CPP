#include<iostream>
#include<conio.h>
using namespace std;
class example
{
public:
    int x;
    int y;
    example()
    {
        x=0;
        y=0;
    }
    example(int s,int r)
    {
        x=s;
        y=r;
    }
    example(int k)
    {
        x=k;
    }
};
int main()
{
    example e1(44,45);
    example e2(54,41);
    example e3(57);
    cout<<e1.x<<"\n"<<e1.y<<"\n"<<e2.x<<"\n"<<e2.y<<"\n"<<e3.x;
    getch();
}
