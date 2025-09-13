#include <iostream>

using namespace std;

int main(){
    double p1, p2, p3, total;
    cout << "Input prices of the three items" << endl;
    cin >> p1 >> p2 >> p3;

    total = p1 + p2 + p3;
    total = total + (total*0.1);

    cout << "Your total is $" << total << endl;

    return 0;
}