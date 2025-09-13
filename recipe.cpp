#include <iostream>

using namespace std;

int main(){
    int sugar, serving;
    cout << "Enter amount of serving needed" << endl;
    cin >> serving;

    sugar = serving*2;

    cout << "You need " << sugar << " cup(s) of sugar and " << serving << " cup(s) of oil" << endl;
    
    return 0;
}