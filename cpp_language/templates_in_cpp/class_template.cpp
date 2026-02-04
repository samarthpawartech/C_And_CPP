#include<iostream>
#include<conio.h>
using namespace std;
template<class d>
class demo
{
    d x;
    d y;

public:
    void setdata(d p,d q)
    {
        x=p;    y=q;

    }
    void display()
    {
        cout<<x<<endl<<y<<endl;

    }
};
int main()
{
    demo<double>d1;
    d1.setdata(11.26,14.25);
    d1.display();
    cout<<"\n\n\n";
    demo<string>d2;
    d2.setdata("Amit","Sanjay");
    d2.display();
    getch();
}
