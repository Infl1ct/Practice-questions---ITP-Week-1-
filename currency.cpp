#include <iostream>

using namespace std;

int main() {
    int amount, hundreds, fifties, tens, initial;
    cout << "Enter amount" << endl;
    cin >> amount;

    initial = amount;
    hundreds = amount / 100;
    amount = amount % 100;

    fifties = amount / 50;
    amount = amount % 50;
    
    tens = amount / 10;
    amount = amount % 10;

    cout << "Number of hundreds in " << initial << " = " << hundreds << endl;
    cout << "Number of fifties in " << initial << " = " << fifties << endl;
    cout << "Number of tens in " << initial << " = " << tens << endl;
    
    return 0;
}