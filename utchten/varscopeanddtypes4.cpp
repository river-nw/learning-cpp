#include <iostream>

using namespace std;

int glo = 6;
void sum(){
    int a;
    cout << "output of the sum() func: " << glo << "\n\n";
}

int main(){
    int a = 4;
    int b = 5;
    float pi = 3.14;
    char c = 'r';
    bool isTrue = false;

    sum();

    cout << "This is River." << endl;
    cout << "The value of a is " << a << ".\n";
    cout << "The value of b is " << b << ".\n";
    cout << "The value of pi is " << pi << ".\n";
    cout << "The value of c is " << c << ".\n\n";

    cout << "glo: " << glo << "\n"; // this fetches the glo global variable
    int glo = 9;
    cout << "glo: " << glo << "\n"; // this fetches glo from the local variable inside the main function. this proves that local variable takes scope precedence in c++.

    cout << "isTrue: " << isTrue << "\n";

    return 0;
}
