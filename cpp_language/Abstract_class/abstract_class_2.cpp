#include<iostream>
#include<conio.h>

using namespace std;
class demo
{
    int x;
    int y;
    int z;
public:

    demo()
    {

        cout<<"its constructor of parent class:"<<endl;

    }
    virtual void example()=0;
};
class demo2 : public demo
{
public:
    demo2()
    {
        cout<<"its constructor of child class:"<<endl;
    }
     void example()
    {

       cout<<"sam";
    }
};
int main()
{
    demo2 d1;
    d1.example();
    getch();
}

