//code with dowhile loop for finding prime numbers until 10
#include <iostream> 
using namespace std;
int main() {
    int num = 2; // Start checking from the first prime number
    do {
        bool isPrime = true; // Assume the number is prime
        for (int i = 2; i <= num / 2; i++) { // Check divisibility
            if (num % i == 0) {
                isPrime = false; // Not a prime number
                break;
            }
        }
        if (isPrime) {
            cout << num << " is a prime number." << endl; // Print prime number
        }
        num++; // Move to the next number
    } while (num <= 10); // Continue until 10

    return 0; // Return success
}