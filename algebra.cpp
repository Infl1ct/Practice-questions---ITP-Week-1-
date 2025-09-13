#include <iostream>
using namespace std;

int main(){
    int x, y;
    double LHS, RHS;

    cout << "Enter the value of x and y" << endl;
    cin >> x >> y;

    LHS = (x+y)*(x+y);
    RHS = (x*x) + (2*x*y) + (y*y);

    cout << "(x+y)^2 = " << LHS << endl;
    cout << "x^2 + 2xy + y^2 = " << RHS << endl;

    return 0;
}