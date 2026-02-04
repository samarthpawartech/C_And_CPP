#include <iostream>
using namespace std;

class example
{
public:
    int x;
    int y;
    example()
    {
        x = 5;
        y = 10;
    }
};

int main()
{
    example e1;
    cout << "x = " << e1.x << ", y = " << e1.y << endl;
    return 0;
}
