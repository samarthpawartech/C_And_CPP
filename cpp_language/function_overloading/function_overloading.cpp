#include<conio.h>
#include<iostream>
using namespace std;
class samsung1
{
public:
 virtual void setmic()
    {
        cout<<"Parent mic will be set";
    }
};
class samsung2:public samsung1
{
public:

    void setmic()
    {
       cout<<"child mic will be set";
    }
};
int main()
{
    samsung1 *s2;
    samsung2 s1;
    s1.setmic();
    cout<<endl;
s2=&s1;
s2->setmic();
    getch();
}
