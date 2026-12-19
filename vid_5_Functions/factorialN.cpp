#include <iostream>
using namespace std;

//Function Declaration
void factN();
//Function Definition
int factN(int x)
{
    int fact = 1;
    for (int i = 1; i <= x; i++)
    {
        fact *= i;
    }
    
    return fact;
}

int main()
{
    
    //Function Invoke
    cout<<factN(6)<<endl;

    return 0;
}
