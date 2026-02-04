#include<iostream>
#include<conio.h>
using namespace std;
class samarth
{
    int x;
    int y;
    static int z;

    void fun()
    {
        x=500;
        y=84;
        z=10;
    }
    public:
    static void fun2()
    {

        z=10;
    }
};
int samarth::z = 0;

int main()
{
     samarth::fun2();
    return 0;
}
