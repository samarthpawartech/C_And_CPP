#include<conio.h>
#include<iostream>
using namespace std;
class example
{
    int x;
    int y;
public:
    void setdata(int x, int y)
    {
       this->x=x;
       this->y=y;
    }
   void display()
   {
       cout<<x<<" "<<y;
   }
};
int main()
{
    example e1;
    e1.setdata(88,88);
    e1.display();
    getch();
}
