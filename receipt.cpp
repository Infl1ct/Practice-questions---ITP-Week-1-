#include <iostream>

using namespace std;

int main(){
    double p1, p2, p3, total, tax;
    string i1, i2, i3;

    cout << "Enter name and price of the first item" << endl;
    cin >> i1 >> p1;

    cout << "Enter name and price of the second item" << endl;
    cin >> i2 >> p2;

    cout << "Enter name and price of the third item" << endl;
    cin >> i3 >> p3;

    total = p1 + p2 + p3;
    tax = total*0.1;
    total = total + tax;

    cout << "Item   Price" << endl;
    cout << i1 << "   " << p1 << endl;
    cout << i2 << "   " << p2 << endl; 
    cout << i3 << "   " << p3 << endl;
    cout << "Tax   " << tax << endl; 
    cout << "Total " << total << endl;

    return 0;
}