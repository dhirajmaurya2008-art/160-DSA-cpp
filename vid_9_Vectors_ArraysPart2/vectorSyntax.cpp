#include <iostream>
#include <vector>
using namespace std;

int main(){
    //Declaration
    vector<int> vec;

    //Declaration and initialization
    vector<char> vec1 = {'a','b','c','d'};

    //Declaring and initializing (size,value);
    vector<int> vec2(5,2);

    for(char i : vec1){  //for each loop
        cout << i << " ";
    }
    cout << endl;

    for(int i : vec2){
        cout << i << " ";
    }


    return 0;
}