#include <iostream>
using namespace std;

int main()
{
    // Variables_Datatypes_Operators:
    int a = 10, b = 20;

    // Arithmetic:
    cout << "Sum = " << (a + b) << endl;
    cout << "Difference = " << (a - b) << endl;
    cout << "Product = " << (a * b) << endl;
    cout << "Division = " << (a / b) << endl;
    cout << "Modulo = " << (a % b) << endl;

    // Assignment Operators --> used to assign values to variables
    // int a =3, b=9;
    // char d='d';

    // Comparison or Relational:
    cout << "Following are the comparison operators in C++" << endl;
    cout << "The value of a == b is " << (a == b) << endl;
    cout << "The value of a != b is " << (a != b) << endl;
    cout << "The value of a >= b is " << (a >= b) << endl;
    cout << "The value of a <= b is " << (a <= b) << endl;
    cout << "The value of a > b is " << (a > b) << endl;
    cout << "The value of a < b is " << (a < b) << endl;

    // Logical:
    cout << "Following are the logical operators in C++" << endl;
    cout << "The value of this logical and operator ((a==b) && (a<b)) is:" << ((a == b) && (a < b)) << endl;
    cout << "The value of this logical or operator ((a==b) || (a<b)) is:" << ((a == b) || (a < b)) << endl;
    cout << "The value of this logical not operator (!(a==b)) is:" << (!(a == b)) << endl;

    // Bitwise:
    // Watch vid_

    // Type Conversion And Type Casting:
    float c = a;
    cout << "Type conversion: " << c << endl;
    float d = 9.50;
    int e = d;
    cout << "Type conversion: " << e << endl;

    double price = 108.99;
    int newPrice =(int)price;
    cout<<"Type Casting: "<<newPrice<<endl;

    return 0;
}