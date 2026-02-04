#include<iostream>
#include<conio.h>
using namespace std;
 class bank
{
    int x;
    int y;
public:
    bank()
    {
        x=100;
        y=200;
        cout<<"its constructor of parent class:\n";
    }
    virtual void balance()=0;
};
class bankaccount : public bank
{
public:
    bankaccount()
    {
        cout<<"it is constructor of child class:\n";
    }
    void balance()
    {
        cout<<"balance is zero";
    }
};
int main()
{
    bankaccount b1;
    b1.balance();
    getch();
}
