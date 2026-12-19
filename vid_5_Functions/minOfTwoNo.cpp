#include <iostream>
using namespace std;

void min();
int min(int x, int y)
{
    return ((x > y) ? y : x);

}

int main()
{
    //Function Invoke
    cout<<min(20,2)<<endl;

    return 0;
}

