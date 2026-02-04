#include<iostream>
#include<conio.h>
using namespace std;
class samarth
{
    int x;
public:
    void sam()
    {
        cout<<"samarth is good";
    }
};
class pawar:public samarth
{
    int y;
public:
    void sam2()
    {
        cout<<"samarth is dam good";
    }
};
int main()
{
    samarth s1;
    pawar p1;
    p1.sam();
}
