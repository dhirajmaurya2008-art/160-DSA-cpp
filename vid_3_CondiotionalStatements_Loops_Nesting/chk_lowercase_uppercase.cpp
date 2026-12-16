#include <iostream>
using namespace std;

int main()
{
    char ch;
    cout << "Enter character: ";
    cin >> ch;

    if (ch >= 'a' && ch <= 'z')
    {
        cout << "Character is in lowercase." << endl;
    }
    else
    {
        cout << "Character is in uppercase." << endl;
    }

    //  if(ch >= 65 && ch <= 90)
    // {
    //     cout<<"Character is in uppercase."<<endl;
    // }
    // else
    // {
    //     cout<<"Character is in lowercase."<<endl;
    // }

    return 0;
}