#include <iostream>
using namespace std;

//Function Declaration
void sum();
//Function Definition
int sum(int x, int y)
{
    return (x + y);

}

int main()
{
    int a = 10, b = 20;
    //Function Invoke
    cout<<sum(a,b)<<endl;

    return 0;
}

