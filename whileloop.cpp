#include <iostream>
using namespace std;
int main() {
    int i = 1; // Initialize counter
    while (i <= 10) { // Condition to check
        cout << i; // Print the current number
        if (i % 2 == 0) {
            cout << " : Even number" << endl; // Even number message
        } else {
            cout << ": Odd number" << endl; // Odd number message
        }
        i++; // Increment counter
    }

    return 0; // Return success
}