#include<iostream>
#include<conio.h>
using namespace std;
class student
{
    int roll;
    string name;
public:
    void setdata(int k1, string k2)
    {
           roll=k1;
           name=k2;
    }
    void display()
    {
        cout<<roll<<"  "<<name;
    }

};
int main()
{
    student s1;
    s1.setdata(44,"SAMARTH");
    pair<int, student>p1;
    p1=make_pair(44,s1);
    cout<<p1.first<<" ";
    student z1= p1.second;
   z1.display();

    getch();

}
