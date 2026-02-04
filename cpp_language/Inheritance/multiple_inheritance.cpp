#include<iostream>
#include<conio.h>
using namespace std;
class samsung
{
public:
    void mic()
    {
        cout<<"MIC set by samsung"<<endl;
    }
    void music()
    {
        cout<<"MUSIC set by samsung"<<endl;
    }
};
class oneplus
{
public:
    void cam()
    {
        cout<<"cam is set by OnePlus"<<endl;
    }
    void calculator()
    {
        cout<<"calculator Set By OnePlus"<<endl;
    }
};
class vivo:public samsung,public oneplus
{
public:
    void game()
    {
        cout<<"game is Launched by vivo"<<endl;
    }
};
int main()
{
    vivo v23;
    v23.game();
    v23.cam();
    v23.calculator();
    getch();
}
