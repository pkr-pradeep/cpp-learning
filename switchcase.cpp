#include <iostream>
using namespace std;

int main()
{
    // switch-case example
    int number;
    cout << "input a number" << endl;
    cin >> number;
    switch (number)
    {
    case 1:
        cout << "You entered one." << endl;
        break;
    case 2:
        cout << "You entered two." << endl;
        break;
    case 3:
        cout << "You entered three." << endl;
        break;
    default:
        cout << "You entered a number other than one, two, or three." << endl;
    }

    char getGrade(int num);
    cout << getGrade(number) << endl;
}

char getGrade(int num)
{
    //If number is less than 1 or greater than 3, return 'F' in switch-case
    switch (num)
    {
    case 1:
        return 'A';
    case 2:
        return 'B';
    case 3:
        return 'C';
    default:
        break;
    }
}