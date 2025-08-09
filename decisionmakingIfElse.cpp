#include<iostream>
using namespace std;

int main() {
    //descision making using if-else for voting right if entered age is more than equals to 18 then a person can vote
    int age;
    cout << "Enter your age: ";
    cin >> age;
    if (age >= 18) {
        cout << "You are eligible to vote." << endl;
    }
    return 0;

}