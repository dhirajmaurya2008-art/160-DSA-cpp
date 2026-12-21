#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> vec = {1, 2, 3, 4, 5}; // 5

    // return vector size
    cout << "Vector size = " << vec.size() << endl;

    // push value at end
    vec.push_back(6);
    vec.push_back(7);
    vec.push_back(8);

    for (int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "Vector size after push_back() = " << vec.size() << endl;

    // delete last element
    vec.pop_back();
    for (int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "Vector size after pop_back() = " << vec.size() << endl;

    // print first value
    cout << "First value = " << vec.front() << endl;
    // print last value
    cout << "Last value = " << vec.back() << endl;

    // at() returns value at particular index
    cout << "Value at index 3 is = " << vec.at(3) << endl;

    // inserts element at specific position
    vec.insert(vec.begin() + 6, 9);
    for (int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;

    // delete element at specific iterator
    vec.erase(vec.begin() + 6);
    for (int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;

    //capacity of vector
    cout << vec.capacity();

    //empty the vector
    vec.clear();



    return 0;
}