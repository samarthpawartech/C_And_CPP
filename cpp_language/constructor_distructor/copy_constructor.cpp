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
    example(int p,int q)
    {
        x=p;
        y=q;
    }
    example(int k)
    {
        x=k;
    }
    example(example &j1)
    {
        x=j1.x;
        y=j1.y;
    }

};
int main()
{
    example e1(54,87);
    example e2(47,57);
    example e3(74);
    example j1(e1);

    cout<<e1.x<<endl<<e1.y<<endl<<e2.x<<endl<<e2.y<<endl<<e3.x<<endl<<j1.x<<endl<<j1.y;
    getch();
}
