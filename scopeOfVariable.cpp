#include <iostream>
using namespace std;

int globaleVariable; // Global variable

int main() {
    int localVariable = 6;
    cout << "Local Variable: " << localVariable << endl;
    //declare a function that takes an integer parameter
    //sum' was not declared in this scope
    int sum(int formalParameter); // Function prototype
    cout << "Global Variable: " << globaleVariable << endl;
    int result = sum(localVariable); // Call to function with local variable
    cout << result << endl;
}

int sum(int formalParameter) {
    return formalParameter + globaleVariable; // Accessing local variable
}
