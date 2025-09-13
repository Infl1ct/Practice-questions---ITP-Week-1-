#include <iostream>
#include <cmath>

using namespace std;

int main(){
    double side, area;
    cout << "Enter the length of side of triangle" << endl;
    cin >> side;

    area = (sqrt(3))/4*side*side;

    cout << "Area is " << area << endl;
    
    return 0;
}