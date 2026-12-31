#include <iostream>
using namespace std;

int main(){
    int a = 4, b = 5;
    cout << "Operators in C++" << endl;
    cout << "Following are the types of operators in c++: " << endl;

    // Arithmetic operators
    cout << "The value of a + b is " << a+b << endl;
    cout << "The value of a - b is " << a-b << endl;
    cout << "The value of a * b is " << a*b << endl;
    cout << "The value of a / b is " << a/b << endl;
    cout << "The value of a % b is " << a%b << endl << endl;

    // Increment/Decrement operators
    cout << "The value of a++ is " << a++ << endl;
    cout << "The value of a-- is " << a-- << endl;
    cout << "The value of ++a is " << ++a << endl;
    cout << "The value of --a is " << --a << endl << endl;

    // Assignment operators (used to assign variables to operators)
    // =, +=, -=, *=, /=, %=
    // &=, |=, ^=, <<=, >>=
    int c = 3, d = 9;
    char e = 'z';

    // Comparision operators
    cout << "The value of a == b is: " << (a==b) << endl;
    cout << "The value of a != b is: " << (a!=b) << endl;
    cout << "The value of a >= b is: " << (a>=b) << endl;
    cout << "The value of a <= b is: " << (a<=b) << endl;
    cout << "The value of a < b is: " << (a<b) << endl;
    cout << "The value of a > b is: " << (a>b) << endl << endl;

    // Logical operators
    cout << "a = " << a << ", b = " << b << endl;
    cout << "Logical operator &&: " << ((a==b) && (a<b)) << endl;
    cout << "Logical operator ||: " << ((a==b) || (a<b)) << endl;

    return 0;
}
