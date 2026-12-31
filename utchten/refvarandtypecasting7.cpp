#include <iostream>
using namespace std;

int c = 45;

int main(){

    // Built in Data Types
    int a, b, c;
    cout << "Enter the value of a: ";
    cin >> a;
    cout << "Enter the value of b: ";
    cin >> b;
    c = a + b;
    cout << "The sum is: " << c << endl;
    cout << "The global c is: " << ::c << endl;

    // Literal Data Types (float, double and long double literals)
    float d = 34.4f; // here, you can also write it as 34.4F
    long double e = 34.4;
    cout << "The value of d is: " << d << endl;
    cout << "The value of e is: " << e << endl << endl;

    cout << "The size of 34.4 is " << sizeof(34.4) << endl;
    cout << "The size of 34.4f is " << sizeof(34.4f) << endl;
    cout << "The size of 34.4F is " << sizeof(34.4F) << endl;
    cout << "The size of 34.4l is " << sizeof(34.4l) << endl;
    cout << "The size of 34.4L is " << sizeof(34.4L) << endl;

    // Reference Variables


    return 0;
}
