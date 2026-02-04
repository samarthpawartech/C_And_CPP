#include<iostream>
#include<conio.h>
using namespace std;
class demo
{
    public:
    int x;
    int y;
    static int z;

};
int demo::z = 0;
int main()
{
    demo d1;
    demo d2;
    demo d3;

d1.x=41;
d1.z=61;
d2.z=54;
d3.z=47;
cout<<d1.z<<"\n"<<d2.z<<"\n"<<d3.z;
}
