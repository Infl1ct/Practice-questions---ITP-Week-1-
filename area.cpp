#include <iostream>

using namespace std;

int main(){
    double base, height;
    int area;

    cout << "Enter Base and Height of the triangle" << endl;
    cin >> base >> height;

    area = (base*height)/2;

    cout << "The area of the triangle is " << area << endl;

    return 0;
}