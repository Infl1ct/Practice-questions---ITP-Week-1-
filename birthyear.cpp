#include <iostream>

using namespace std;

int main(){

    string name;
    int year, age;
    cout << "Enter your name" << endl;
    cin >> name;
    cout << "Enter your birthyear" << endl;
    cin >> year;

    age = 2025 - year;

    cout << name << ", you will be " << age << " years old this year" << endl;
    
    return 0;
}