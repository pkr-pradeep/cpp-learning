//print sum of two numbers
#include <iostream>
using namespace std;
int main() {
    int firstNumber; //variable to store user input
    cout << "enter first number" << endl;
    cin >> firstNumber; //input the sum from user
    int secondNumber; //variable to store user input
    cout << "enter second number" << endl;
    cin >> secondNumber; //input the sum from user
    int sum = firstNumber + secondNumber; //initialize sum with first number
    bool isTrue = sum > 12;
    cout << "Sum: " << sum << endl; //output the sum
    cout << "Is sum greater than 12? " << (isTrue ? "Yes" : "No") << endl; //output whether sum is greater than 12

    char choice;
    cout << "Do you want to continue? (y/n): ";
    cin >> choice; //input choice from user
    if (choice == 'y' || choice == 'Y' && !isTrue) 
    {
        cout << "Continuing..." << endl; //output if user chooses to continue
        int thirdNumber; //variable to store another user input
        cout << "enter third number" << endl;
        cin >> thirdNumber; //input the third number from user
        int total = sum + thirdNumber; //calculate total with the third number
        cout << "Total: " << total << endl; //output the total
        cout << "Is total greater than 12? " << (total > 12 ? "Yes" : "No") << endl; //output whether total is greater than 12
        cout << "Thank you for using the calculator!" << endl;
    }
    else 
    {
        cout << "Exiting..." << endl; //output if user chooses not to continue
    }

    return 0;
}