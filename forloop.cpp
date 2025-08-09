#include<iostream>
using namespace std;
int main()
{
    cout << "Enter a number: ";
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << i;
        if (i % 2 == 0) {
            cout << " : Even number" <<endl;
        } else {
            cout << ": Odd number" << endl;
        }
    }

    return 0;
}